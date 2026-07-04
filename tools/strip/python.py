#!/usr/bin/env python3
"""
Strip assertions and opaquify test-method names in Exercism-style unittest files.

Given a test file like:
    class BottleSongTest(unittest.TestCase):
        def test_first_generic_verse(self):
            expected = [...]
            self.assertEqual(recite(start=10), expected)

Emit:
    class BottleSongTest(unittest.TestCase):
        def test_case_001(self):
            expected = [...]
            recite(start=10)

Preserves imports, class defs, setUp/tearDown, and all calls to the
code-under-test (evaluated so their runtime signal — exceptions, hangs — still
reaches the test runner). Strips the oracle-shaped assertion arguments.

Emits a mapping JSON alongside the test file: opaque name → original name.
"""

import ast
import json
import sys
from pathlib import Path


def _is_assert_method_name(name: str) -> bool:
    """Any `self.assert*` (or the terminal `fail`) is treated as assertion-like.
    Covers the standard unittest suite plus custom class helpers like
    `assertRaisesWithMessage` that wrap the standard ones."""
    return name.startswith("assert") or name == "fail"


def _is_raises_method_name(name: str) -> bool:
    """Context-manager–style assertions that swallow / require an exception."""
    return name.startswith(("assertRaises", "assertWarns", "assertLogs", "assertNoLogs"))


class Stripper(ast.NodeTransformer):
    def __init__(self):
        self.id_counter = 0
        self.mapping = {}
        # Per-function set of names bound by `as X` on a swallowed assertRaises
        # context manager. Subsequent statements referencing X.exception.* are
        # oracle-shaped assertions on the failure and get pruned.
        self.dropped_context_vars = set()

    def visit_ClassDef(self, node):
        self.id_counter = 0  # opaque IDs are class-scoped
        self.generic_visit(node)
        return node

    def visit_FunctionDef(self, node):
        if node.name.startswith("test") and node.name != "test":
            self.id_counter += 1
            new_name = f"test_case_{self.id_counter:03d}"
            self.mapping[new_name] = node.name
            node.name = new_name
        saved = self.dropped_context_vars
        self.dropped_context_vars = set()
        self.generic_visit(node)
        self._prune_dead_locals(node)
        self.dropped_context_vars = saved
        return node

    def _prune_dead_locals(self, func_node):
        """
        Two cleanups after strip:
        (1) Drop statements referencing a dropped context var (name bound by
            `as X` on a swallowed assertRaises) — those are oracle checks.
        (2) Remove `expected = [...]` and other dead single-Name assignments
            whose RHS has no side effects — they'd leak oracle answers.
        """
        dropped = self.dropped_context_vars

        def uses_dropped(stmt):
            if not dropped:
                return False
            for n in ast.walk(stmt):
                if isinstance(n, ast.Name) and isinstance(n.ctx, ast.Load):
                    if n.id in dropped:
                        return True
            return False

        # Pass 1: drop statements referencing dropped context vars
        func_node.body = [s for s in func_node.body if not uses_dropped(s)]
        if not func_node.body:
            func_node.body = [ast.Pass()]

        # Pass 2: dead single-Name assignments (must be recomputed since Pass 1 shrunk the body)
        referenced = set()
        for n in ast.walk(func_node):
            if isinstance(n, ast.Name) and isinstance(n.ctx, ast.Load):
                referenced.add(n.id)

        def has_side_effect(expr):
            return any(
                isinstance(n, (ast.Call, ast.Yield, ast.YieldFrom, ast.Await))
                for n in ast.walk(expr)
            )

        new_body = []
        for stmt in func_node.body:
            if isinstance(stmt, ast.Assign):
                if (len(stmt.targets) == 1
                        and isinstance(stmt.targets[0], ast.Name)
                        and stmt.targets[0].id not in referenced
                        and not has_side_effect(stmt.value)):
                    continue
            new_body.append(stmt)
        func_node.body = new_body or [ast.Pass()]

    visit_AsyncFunctionDef = visit_FunctionDef

    def visit_With(self, node):
        # `with self.assertRaises(...) [as X]: body` → `try: body except: pass`
        # (record X so subsequent oracle-shaped checks on the exception get pruned)
        for item in node.items:
            call = item.context_expr
            if isinstance(call, ast.Call) and self._is_self_assert(call):
                if _is_raises_method_name(call.func.attr):
                    if item.optional_vars is not None:
                        for n in ast.walk(item.optional_vars):
                            if isinstance(n, ast.Name):
                                self.dropped_context_vars.add(n.id)
                    self.generic_visit(node)  # transform body first
                    try_stmt = ast.Try(
                        body=node.body,
                        handlers=[ast.ExceptHandler(
                            type=None, name=None, body=[ast.Pass()])],
                        orelse=[], finalbody=[],
                    )
                    ast.copy_location(try_stmt, node)
                    return try_stmt
        self.generic_visit(node)
        return node

    def visit_Expr(self, node):
        if isinstance(node.value, ast.Call) and self._is_self_assert(node.value):
            call = node.value
            method = call.func.attr
            if _is_raises_method_name(method):
                # call form: self.assertRaises(ExcType, callable, *args)
                if len(call.args) >= 2:
                    invoke = ast.Call(
                        func=call.args[1],
                        args=list(call.args[2:]),
                        keywords=list(call.keywords),
                    )
                    ast.copy_location(invoke, call)
                    try_stmt = ast.Try(
                        body=[ast.Expr(value=invoke)],
                        handlers=[ast.ExceptHandler(
                            type=None, name=None, body=[ast.Pass()])],
                        orelse=[], finalbody=[],
                    )
                    ast.copy_location(try_stmt, node)
                    return try_stmt
                return ast.Pass()
            # regular assert*: prefer the arg containing a Call (the
            # code-under-test), since some tests use assertEqual(actual, expected)
            # and others use assertEqual(expected, actual)
            call_arg = None
            for arg in call.args:
                if isinstance(arg, ast.Call) or any(
                        isinstance(n, ast.Call) for n in ast.walk(arg)):
                    call_arg = arg
                    break
            if call_arg is not None:
                new_expr = ast.Expr(value=call_arg)
                ast.copy_location(new_expr, node)
                return new_expr
            return ast.Pass()
        self.generic_visit(node)
        return node

    def visit_Assert(self, node):
        # bare `assert X` — preserve a call if that's what's being asserted
        if isinstance(node.test, ast.Compare) and isinstance(node.test.left, ast.Call):
            new = ast.Expr(value=node.test.left)
            ast.copy_location(new, node)
            return new
        if isinstance(node.test, ast.Call):
            new = ast.Expr(value=node.test)
            ast.copy_location(new, node)
            return new
        return ast.Pass()

    @staticmethod
    def _is_self_assert(call):
        return (
            isinstance(call.func, ast.Attribute)
            and isinstance(call.func.value, ast.Name)
            and call.func.value.id == "self"
            and _is_assert_method_name(call.func.attr)
        )


def strip_source(src: str):
    tree = ast.parse(src)
    stripper = Stripper()
    new_tree = stripper.visit(tree)
    ast.fix_missing_locations(new_tree)
    return ast.unparse(new_tree), stripper.mapping


def strip_file(path: Path):
    src = path.read_text()
    new_src, mapping = strip_source(src)
    path.write_text(new_src)
    mapping_path = path.parent / f".opaque_ids_{path.stem}.json"
    mapping_path.write_text(json.dumps(mapping, indent=2))
    return len(mapping)


def main():
    if len(sys.argv) < 2:
        print("usage: python.py <test_file.py> [<test_file2.py> ...]",
              file=sys.stderr)
        sys.exit(1)
    for arg in sys.argv[1:]:
        path = Path(arg)
        n = strip_file(path)
        print(f"stripped {path} ({n} tests renamed)")


if __name__ == "__main__":
    main()
