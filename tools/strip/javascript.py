#!/usr/bin/env python3
"""
Strip assertions and opaquify test names in Exercism-style Jest test files.

Given a spec.js like:
    test('first generic verse', () => {
      let expected = [
        'Ten green bottles...',
      ];
      expect(recite(10, 1)).toEqual(expected);
    });

Emit:
    test('test_case_001', () => {
      recite(10, 1);
    });

Handles:
- test(...), xtest(...), it(...), xit(...) name renaming (positional per file)
- expect(X).toXxx(Y[.chain...]) removal — invoke X for its runtime signal
- expect(fn).toThrow(...) / .toReject / .rejects.toXxx — wrap invocation in
  try/catch to preserve "correct code passes" semantics
- Dead `let|const|var IDENT = ...` declarations inside a test body's arrow
  block whose identifier isn't referenced afterwards

Regex-and-brace-tracking based (no external JS parser dependency). This is a
pragmatic approximation tuned for Exercism-style test files, not a general JS
transformer.
"""

import json
import re
import sys
from pathlib import Path


TEST_FN_PATTERN = re.compile(
    r"\b(test|xtest|it|xit)\s*\(\s*([\"'`])((?:\\.|(?!\2).)*)\2"
)

EXPECT_PATTERN = re.compile(r"\bexpect\s*\(")


def find_balanced(s: str, start: int, open_char: str = "(", close_char: str = ")") -> int:
    """Given index of open bracket in s, return index of matching close.
    Handles nested brackets and quoted strings (single, double, backtick)."""
    assert s[start] == open_char, f"expected {open_char!r} at {start}, got {s[start]!r}"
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
            elif in_str == "`" and c == "$" and i + 1 < len(s) and s[i + 1] == "{":
                # template literal ${expr} — skip through matching }
                sub_end = find_balanced(s, i + 1, "{", "}")
                i = sub_end + 1
                continue
        elif c in "\"'`":
            in_str = c
        elif c == open_char:
            depth += 1
        elif c == close_char:
            depth -= 1
            if depth == 0:
                return i
        i += 1
    raise ValueError(f"Unbalanced {open_char!r} starting at {start}")


def find_balanced_braces(s: str, start: int) -> int:
    return find_balanced(s, start, "{", "}")


ARROW_ARG_RE = re.compile(r"^\s*(\(\s*[^)]*\s*\)|[A-Za-z_$][\w$]*)\s*=>\s*")


def invoke_if_arrow(arg_src: str) -> str:
    """If arg is `() => body`, return `(() => body)()`. Otherwise return unchanged.
    We invoke arrows so that the code-under-test (usually in the body) actually
    runs during the dryrun test — evaluating the arrow reference alone would not."""
    arg_src = arg_src.strip()
    m = ARROW_ARG_RE.match(arg_src)
    if m:
        return f"({arg_src})()"
    return arg_src


def strip_expect_calls(src: str) -> str:
    """
    Find every `expect(X).chain(...)....` and rewrite:
    - Throw/reject chains: wrap invocation of X in try/catch
    - Other chains:        evaluate X for its side effects
    """
    out = []
    i = 0
    while i < len(src):
        m = EXPECT_PATTERN.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.start()])
        expect_open = m.end() - 1
        try:
            expect_close = find_balanced(src, expect_open)
        except ValueError:
            out.append(src[m.start() :])
            break
        # Extract, then strip surrounding whitespace and any trailing comma
        # (JS allows `expect(X,)` — the trailing comma is part of the arg list,
        # not the expression). Without this, `expect(f(x),).toBe(y)` becomes
        # `f(x),;` which is a syntax error.
        arg_src = src[expect_open + 1 : expect_close].strip().rstrip(",").rstrip()

        # Walk .chain(...) suffix
        j = expect_close + 1
        chain_methods = []
        while True:
            k = j
            while k < len(src) and src[k].isspace():
                k += 1
            if k >= len(src) or src[k] != ".":
                break
            k += 1
            mm = re.match(r"[A-Za-z_$][\w$]*", src[k:])
            if not mm:
                break
            method = mm.group(0)
            chain_methods.append(method)
            k += len(method)
            while k < len(src) and src[k].isspace():
                k += 1
            if k < len(src) and src[k] == "(":
                try:
                    close = find_balanced(src, k)
                except ValueError:
                    break
                k = close + 1
            j = k

        # Optional trailing semicolon
        while j < len(src) and src[j] in " \t":
            j += 1
        if j < len(src) and src[j] == ";":
            j += 1

        is_throw = any(
            "throw" in m.lower() or "reject" in m.lower() for m in chain_methods
        )
        invoked = invoke_if_arrow(arg_src)
        if is_throw:
            replacement = f"try {{ {invoked}; }} catch (_) {{}}"
        else:
            replacement = f"{invoked};"

        out.append(replacement)
        i = j

    return "".join(out)


def rename_test_names(src: str) -> tuple[str, dict[str, str]]:
    """Replace the first-string-arg of test/xtest/it/xit calls with opaque IDs."""
    mapping: dict[str, str] = {}
    counter = [0]

    def sub(m):
        fn = m.group(1)
        quote = m.group(2)
        orig = m.group(3)
        counter[0] += 1
        new_name = f"test_case_{counter[0]:03d}"
        mapping[new_name] = orig
        return f"{fn}({quote}{new_name}{quote}"

    return TEST_FN_PATTERN.sub(sub, src), mapping


DECL_RE = re.compile(r"\b(let|const|var)\s+([A-Za-z_$][\w$]*)\s*=", re.MULTILINE)
IDENT_RE = re.compile(r"[A-Za-z_$][\w$]*")


def find_stmt_end(src: str, start: int) -> int:
    """Return the index just past the `;` that terminates the statement whose
    body-with-nested-brackets starts at `start`. Handles nested (),{},[] and
    strings. Falls back to end of line if no `;` before it."""
    i = start
    in_str = None
    while i < len(src):
        c = src[i]
        if in_str:
            if c == "\\":
                i += 2
                continue
            if c == in_str:
                in_str = None
        elif c in "\"'`":
            in_str = c
        elif c in "([{":
            close_ch = ")]}"["([{".index(c)]
            i = find_balanced(src, i, c, close_ch)
        elif c == ";":
            return i + 1
        elif c == "\n":
            # Statement without trailing ; — accept end of line as terminator
            return i + 1
        i += 1
    return len(src)


def prune_dead_locals_in_body(body_src: str) -> str:
    """
    Within an arrow-body block (contents between `{` and `}`), remove any
    `let|const|var IDENT = ...;` declaration where IDENT is not referenced in
    the rest of the body. Multiple passes so removals cascade.
    """
    changed = True
    while changed:
        changed = False
        i = 0
        pieces = []
        while i < len(body_src):
            m = DECL_RE.search(body_src, i)
            if not m:
                pieces.append(body_src[i:])
                break
            pieces.append(body_src[i : m.start()])
            ident = m.group(2)
            eq_idx = m.end() - 1  # position of '='
            # find end of statement
            stmt_end = find_stmt_end(body_src, eq_idx + 1)
            rest = body_src[stmt_end:]
            # crude: is IDENT referenced anywhere in `rest`?
            referenced = False
            for om in IDENT_RE.finditer(rest):
                if om.group(0) == ident:
                    referenced = True
                    break
            if referenced:
                pieces.append(body_src[m.start() : stmt_end])
                i = stmt_end
            else:
                changed = True
                i = stmt_end
                # skip trailing newline if present
                while i < len(body_src) and body_src[i] in " \t":
                    i += 1
                if i < len(body_src) and body_src[i] == "\n":
                    i += 1
        body_src = "".join(pieces)
    return body_src


ARROW_TEST_HEAD_RE = re.compile(
    r"\b(?:test|xtest|it|xit)\s*\(\s*[\"'`][^\"'`]*[\"'`]\s*,\s*"
    r"(?:async\s+)?(?:\([^)]*\)|[A-Za-z_$][\w$]*)\s*=>\s*"
)


def prune_dead_vars_in_test_bodies(src: str) -> str:
    """
    Find every `test(..., () => { BODY })` (also xtest/it/xit, async, various
    arg forms). For each, run prune_dead_locals_in_body on BODY.
    """
    out = []
    i = 0
    while i < len(src):
        m = ARROW_TEST_HEAD_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.end()])
        brace_pos = m.end()
        while brace_pos < len(src) and src[brace_pos] != "{":
            brace_pos += 1
        if brace_pos >= len(src):
            out.append(src[m.end() :])
            break
        try:
            close = find_balanced_braces(src, brace_pos)
        except ValueError:
            out.append(src[m.end() :])
            break
        body_inner = src[brace_pos + 1 : close]
        pruned = prune_dead_locals_in_body(body_inner)
        out.append("{")
        out.append(pruned)
        out.append("}")
        i = close + 1
    return "".join(out)


def strip_source(src: str) -> tuple[str, dict[str, str]]:
    src = strip_expect_calls(src)
    src = prune_dead_vars_in_test_bodies(src)
    src, mapping = rename_test_names(src)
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
        print("usage: javascript.py <spec.js> [more...]", file=sys.stderr)
        sys.exit(1)
    for arg in sys.argv[1:]:
        n = strip_file(Path(arg))
        print(f"stripped {arg} ({n} tests renamed)")


if __name__ == "__main__":
    main()
