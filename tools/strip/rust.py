#!/usr/bin/env python3
"""
Rust assertion stripper for Exercism `#[test]` files.

    #[test]
    fn accumulate_empty() {
        let input = vec![];
        let expected = vec![];
        assert_eq!(map(input, square), expected);
    }

    →

    #[test]
    fn test_case_001() {
        map(vec![], square);
    }

Handles:
- Method renames after `#[test]` (positional per-file)
- assert_eq!/assert_ne!/assert! macro strip — keep arg containing a call
- #[should_panic] passthrough: model's code should still panic without our help,
  so we intentionally do NOT remove it — leaving the call in the body preserves
  the expected panic behavior
- Dead `let x = ...;` pruning (side-effect-free RHS only)

Regex + brace-tracking. No cargo/rustc needed to invoke.
"""

import json
import re
import sys
from pathlib import Path


TEST_ATTR_RE = re.compile(r"#\[\s*test\s*\]")

FN_DEF_RE = re.compile(r"\bfn\s+(\w+)\s*\(\s*\)")

ASSERT_MACRO_RE = re.compile(
    r"\b(assert|assert_eq|assert_ne|debug_assert|debug_assert_eq|debug_assert_ne)\s*!"
    r"\s*\("
)

LET_RE = re.compile(r"^\s*let\s+(?:mut\s+)?(\w+)(?:\s*:\s*[\w\<\>\[\]\(\)\.,\s&]+)?\s*=",
                    re.MULTILINE)


def find_balanced(s: str, start: int, open_ch: str = "(", close_ch: str = ")") -> int:
    assert s[start] == open_ch
    depth = 0
    i = start
    in_str = None
    while i < len(s):
        c = s[i]
        if in_str:
            if c == "\\":
                i += 2
                continue
            if c == in_str:
                in_str = None
        elif c == "/" and i + 1 < len(s) and s[i + 1] == "/":
            nl = s.find("\n", i)
            i = nl if nl != -1 else len(s)
            continue
        elif c == "/" and i + 1 < len(s) and s[i + 1] == "*":
            end = s.find("*/", i + 2)
            i = end + 2 if end != -1 else len(s)
            continue
        elif c in "\"'":
            in_str = c
        elif c == open_ch:
            depth += 1
        elif c == close_ch:
            depth -= 1
            if depth == 0:
                return i
        i += 1
    raise ValueError(f"Unbalanced {open_ch!r} at {start}")


def find_stmt_end(s: str, start: int) -> int:
    i = start
    in_str = None
    while i < len(s):
        c = s[i]
        if in_str:
            if c == "\\":
                i += 2
                continue
            if c == in_str:
                in_str = None
        elif c == "/" and i + 1 < len(s) and s[i + 1] == "/":
            nl = s.find("\n", i)
            i = nl if nl != -1 else len(s)
            continue
        elif c == "/" and i + 1 < len(s) and s[i + 1] == "*":
            end = s.find("*/", i + 2)
            i = end + 2 if end != -1 else len(s)
            continue
        elif c in "\"'":
            in_str = c
        elif c in "([{":
            close = ")]}"["([{".index(c)]
            i = find_balanced(s, i, c, close)
        elif c == ";":
            return i + 1
        i += 1
    return len(s)


def split_top_level_args(args_src: str) -> list[str]:
    parts = []
    depth = 0
    in_str = None
    start = 0
    i = 0
    while i < len(args_src):
        c = args_src[i]
        if in_str:
            if c == "\\":
                i += 2
                continue
            if c == in_str:
                in_str = None
        elif c in "\"'":
            in_str = c
        elif c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        elif c == "," and depth == 0:
            parts.append(args_src[start:i].strip())
            start = i + 1
        i += 1
    tail = args_src[start:].strip()
    if tail:
        parts.append(tail)
    return parts


def contains_call(expr: str) -> bool:
    # A call in Rust source is an ident followed by `(` (skipping generic args).
    # vec![...], vec!(...), array literals — treat as calls too since they can
    # have side effects (allocation, macro side effects).
    return bool(re.search(r"[A-Za-z_][\w:]*\s*[\(\!\[]", expr))


def strip_assertions(src: str) -> str:
    out = []
    i = 0
    while i < len(src):
        m = ASSERT_MACRO_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.start()])
        open_paren = m.end() - 1
        try:
            close_paren = find_balanced(src, open_paren)
        except ValueError:
            out.append(src[m.start() :])
            break
        args = split_top_level_args(src[open_paren + 1 : close_paren])
        stmt_end = find_stmt_end(src, close_paren + 1)

        # Prefer an arg containing a call
        replacement = ""
        for a in args:
            if contains_call(a):
                replacement = f"{a};"
                break
        out.append(replacement)
        i = stmt_end
    return "".join(out)


def rename_test_functions(src: str) -> tuple[str, dict[str, str]]:
    """Rename fn names following a `#[test]` attribute (walking past other attrs)."""
    mapping: dict[str, str] = {}
    counter = [0]
    out = []
    i = 0
    while i < len(src):
        m = TEST_ATTR_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.end()])
        j = m.end()
        # Skip whitespace and additional `#[...]` attributes
        while True:
            while j < len(src) and src[j].isspace():
                j += 1
            if j < len(src) and src[j] == "#":
                # walk `#[...]`
                if j + 1 < len(src) and src[j + 1] == "[":
                    try:
                        close = find_balanced(src, j + 1, "[", "]")
                        j = close + 1
                    except ValueError:
                        j += 1
                else:
                    j += 1
            else:
                break
        mm = FN_DEF_RE.match(src, j)
        if not mm:
            out.append(src[m.end() :])
            i = len(src)
            break
        # emit gap between end of attribute and start of fn name
        out.append(src[m.end() : mm.start(1)])
        counter[0] += 1
        new_name = f"test_case_{counter[0]:03d}"
        mapping[new_name] = mm.group(1)
        out.append(new_name)
        i = mm.end(1)
    return "".join(out), mapping


def prune_dead_lets_in_body(body_src: str) -> str:
    """Drop `let X = ...;` inside a block if X is unreferenced afterward and
    RHS has no side effects (no calls, no macros, no vec![], no new-like)."""
    changed = True
    while changed:
        changed = False
        pieces = []
        i = 0
        while i < len(body_src):
            m = LET_RE.search(body_src, i)
            if not m:
                pieces.append(body_src[i:])
                break
            pieces.append(body_src[i : m.start()])
            ident = m.group(1)
            eq_pos = m.end() - 1
            stmt_end = find_stmt_end(body_src, eq_pos + 1)
            rhs = body_src[eq_pos + 1 : stmt_end]
            rest = body_src[stmt_end:]
            referenced = bool(re.search(rf"\b{re.escape(ident)}\b", rest))
            # Side-effect check only counts function calls `ident(...)`, not
            # container-building macros like `vec![...]`, `format![...]` which
            # are dead-eq to literals for our purposes and would leak oracle
            # expected values if we retained them.
            has_side_effect = bool(re.search(r"[A-Za-z_][\w:]*\s*\(", rhs))
            if referenced or has_side_effect:
                pieces.append(body_src[m.start() : stmt_end])
                i = stmt_end
            else:
                changed = True
                i = stmt_end
                while i < len(body_src) and body_src[i] in " \t":
                    i += 1
                if i < len(body_src) and body_src[i] == "\n":
                    i += 1
        body_src = "".join(pieces)
    return body_src


def prune_dead_lets(src: str) -> str:
    """Find every `fn NAME(...) {...}` and run per-body dead-let pruning."""
    out = []
    i = 0
    while i < len(src):
        m = re.search(r"\bfn\s+\w+\s*\([^)]*\)[^{;]*\{", src[i:])
        if not m:
            out.append(src[i:])
            break
        head_end = i + m.end()
        out.append(src[i : head_end])
        brace_pos = head_end - 1
        try:
            close = find_balanced(src, brace_pos, "{", "}")
        except ValueError:
            out.append(src[head_end:])
            break
        body_inner = src[brace_pos + 1 : close]
        pruned = prune_dead_lets_in_body(body_inner)
        out.append(pruned)
        out.append("}")
        i = close + 1
    return "".join(out)


def strip_source(src: str) -> tuple[str, dict[str, str]]:
    src = strip_assertions(src)
    src = prune_dead_lets(src)
    src, mapping = rename_test_functions(src)
    return src, mapping


def strip_file(path: Path) -> int:
    src = path.read_text()
    new_src, mapping = strip_source(src)
    path.write_text(new_src)
    mapping_path = path.parent / f".opaque_ids_{path.stem}.json"
    mapping_path.write_text(json.dumps(mapping, indent=2))
    return len(mapping)


def main():
    if len(sys.argv) < 2:
        print("usage: rust.py <test.rs> [more...]", file=sys.stderr)
        sys.exit(1)
    for arg in sys.argv[1:]:
        n = strip_file(Path(arg))
        print(f"stripped {arg} ({n} tests renamed)")


if __name__ == "__main__":
    main()
