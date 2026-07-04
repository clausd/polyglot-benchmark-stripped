#!/usr/bin/env python3
"""
C++ (Catch2) assertion stripper for Exercism polyglot tests.

    TEST_CASE("single_bit_one_to_decimal") {
        vector<unsigned int> in_digits{1};
        vector<unsigned int> expected{1};
        vector<unsigned int> out_digits = all_your_base::convert(2, in_digits, 10);
        REQUIRE(expected == out_digits);
    }

    →

    TEST_CASE("test_case_001") {
        vector<unsigned int> in_digits{1};
        vector<unsigned int> out_digits = all_your_base::convert(2, in_digits, 10);
    }

Handles:
- TEST_CASE("name" ...) name literal renamed to opaque IDs
- REQUIRE/CHECK/REQUIRE_FALSE/CHECK_FALSE macros stripped (keep arg with call)
- REQUIRE_THROWS/REQUIRE_THROWS_AS/CHECK_THROWS wrap arg invocation in try/catch
- Dead `T name{...};` or `T name = ...;` decls with no side-effectful RHS
  pruned; those with `new T(...)`, function calls, or `foo::bar(...)`
  preserved so runtime signal is retained
"""

import json
import re
import sys
from pathlib import Path


TEST_CASE_HEAD_RE = re.compile(
    r"\bTEST_CASE\s*\(\s*([\"'])((?:\\.|(?!\1).)*)\1"
)

ASSERT_MACRO_RE = re.compile(
    r"\b("
    r"REQUIRE|REQUIRE_FALSE|REQUIRE_THROWS|REQUIRE_THROWS_AS|REQUIRE_THROWS_WITH|"
    r"REQUIRE_NOTHROW|"
    r"CHECK|CHECK_FALSE|CHECK_THROWS|CHECK_THROWS_AS|CHECK_THROWS_WITH|"
    r"CHECK_NOTHROW|"
    r"SUCCEED|FAIL|INFO|WARN"
    r")\s*\("
)

# Local variable declarations: `Type name = ...;` or `Type name{...};` or with
# templates like `vector<T> name`. Match Type as one or more identifier chunks
# possibly with :: and template <...>.
LOCAL_DECL_RE = re.compile(
    r"(?:^|\n)\s*"
    r"(?:const\s+|static\s+|constexpr\s+|auto\s+|unsigned\s+|signed\s+|long\s+|short\s+)*"
    r"(?:[A-Za-z_][\w:]*(?:\s*<[\w:<>,\s\*&]*>)?\s*[\*&]*\s+)"
    r"([A-Za-z_]\w*)\s*(=|\{)"
)


def find_balanced(s: str, start: int, open_ch: str, close_ch: str) -> int:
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
        elif c in "([{<":
            depth += 1
        elif c in ")]}>":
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
    return bool(re.search(r"[A-Za-z_][\w:]*\s*\(", expr) or "new " in expr)


def strip_assertions(src: str) -> str:
    out = []
    i = 0
    while i < len(src):
        m = ASSERT_MACRO_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.start()])
        macro = m.group(1)
        open_paren = m.end() - 1
        try:
            close_paren = find_balanced(src, open_paren, "(", ")")
        except ValueError:
            out.append(src[m.start() :])
            break
        args = split_top_level_args(src[open_paren + 1 : close_paren])
        stmt_end = find_stmt_end(src, close_paren + 1)

        is_throws = "THROWS" in macro
        is_nothrow = "NOTHROW" in macro

        if is_throws or is_nothrow:
            # first arg is the expression that should throw / not throw.
            # invoke it inside try/catch so we don't propagate.
            for a in args:
                if contains_call(a):
                    out.append(f"try {{ {a}; }} catch (...) {{}}")
                    break
            i = stmt_end
            continue

        # Regular macro: emit first arg containing a call
        replacement = ""
        for a in args:
            if contains_call(a):
                replacement = f"{a};"
                break
        out.append(replacement)
        i = stmt_end
    return "".join(out)


def rename_test_cases(src: str) -> tuple[str, dict[str, str]]:
    """Replace the first string arg of every TEST_CASE(...) with an opaque ID."""
    mapping: dict[str, str] = {}
    counter = [0]

    def sub(m):
        quote = m.group(1)
        orig = m.group(2)
        counter[0] += 1
        new_name = f"test_case_{counter[0]:03d}"
        mapping[new_name] = orig
        return f"TEST_CASE({quote}{new_name}{quote}"

    return TEST_CASE_HEAD_RE.sub(sub, src), mapping


def prune_dead_locals_in_body(body_src: str) -> str:
    changed = True
    while changed:
        changed = False
        pieces = []
        i = 0
        while i < len(body_src):
            m = LOCAL_DECL_RE.search(body_src, i)
            if not m:
                pieces.append(body_src[i:])
                break
            pieces.append(body_src[i : m.start()])
            ident = m.group(1)
            eq_or_brace_pos = m.end() - 1
            stmt_end = find_stmt_end(body_src, eq_or_brace_pos + 1)
            rhs = body_src[eq_or_brace_pos + 1 : stmt_end]
            rest = body_src[stmt_end:]
            referenced = bool(re.search(rf"\b{re.escape(ident)}\b", rest))
            has_side_effect = bool(
                re.search(r"[A-Za-z_][\w:]*\s*\(", rhs) or "new " in rhs
            )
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


def prune_dead_locals(src: str) -> str:
    """Find every TEST_CASE(...) body and prune within."""
    out = []
    i = 0
    while i < len(src):
        m = re.search(r"\bTEST_CASE\s*\(", src[i:])
        if not m:
            out.append(src[i:])
            break
        head_start = i + m.start()
        out.append(src[i : head_start])
        # find opening ( of TEST_CASE
        paren_pos = head_start + m.end() - m.start() - 1
        try:
            paren_close = find_balanced(src, paren_pos, "(", ")")
        except ValueError:
            out.append(src[head_start:])
            break
        # emit through the closing paren + look for body {
        k = paren_close + 1
        while k < len(src) and src[k].isspace():
            k += 1
        if k >= len(src) or src[k] != "{":
            out.append(src[head_start : k])
            i = k
            continue
        out.append(src[head_start : k + 1])  # include `{`
        try:
            close = find_balanced(src, k, "{", "}")
        except ValueError:
            out.append(src[k + 1 :])
            break
        body_inner = src[k + 1 : close]
        pruned = prune_dead_locals_in_body(body_inner)
        out.append(pruned)
        out.append("}")
        i = close + 1
    return "".join(out)


def strip_source(src: str) -> tuple[str, dict[str, str]]:
    src = strip_assertions(src)
    src = prune_dead_locals(src)
    src, mapping = rename_test_cases(src)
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
        print("usage: cpp.py <test.cpp> [more...]", file=sys.stderr)
        sys.exit(1)
    for arg in sys.argv[1:]:
        n = strip_file(Path(arg))
        print(f"stripped {arg} ({n} tests renamed)")


if __name__ == "__main__":
    main()
