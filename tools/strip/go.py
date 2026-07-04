#!/usr/bin/env python3
"""
Go assertion stripper for Exercism polyglot table-driven tests.

Polyglot Go pattern:
    var testCases = []struct{...}{
        { description: "puzzle with three letters", input: "...", expected: ... },
        ...
    }

    func TestSolve(t *testing.T) {
        for _, tc := range testCases {
            t.Run(tc.description, func(t *testing.T) {
                s, err := Solve(tc.input)
                switch {
                case tc.errorExpected:
                    if err == nil { t.Fatalf(...) }
                case err != nil:
                    t.Fatalf(...)
                case !reflect.DeepEqual(s, tc.expected):
                    t.Fatalf(...)
                }
            })
        }
    }

Transformations:
- Every `description: "..."` field value in a testCases-style array is replaced
  with `description: "test_case_NNN"` (positional across the file).
- Every statement-level call to `t.Fatalf`, `t.Errorf`, `t.Fail`, `t.FailNow`,
  `t.Skip*`, `t.Log*` is deleted. Empty `if` / `case` bodies are left in place;
  Go accepts them.
- Statement-level calls to `b.Fatalf` etc. (benchmarks) similarly deleted.
- Top-level `TestXxx` functions renamed to `TestCase001` positionally (so
  even the function name doesn't reveal what's under test).

No AST parser needed. Pragmatic regex-based — tuned for Exercism polyglot Go
files, not general Go.
"""

import json
import re
import sys
from pathlib import Path


DESCRIPTION_FIELD_RE = re.compile(
    r"(\bdescription\s*:\s*)([\"'`])((?:\\.|(?!\2).)*)\2"
)

T_ASSERT_CALL_RE = re.compile(
    r"\b(t|b)\.(Fatalf|Fatal|Errorf|Error|Fail|FailNow|Skip|Skipf|"
    r"Log|Logf)\s*\("
)

TOP_TEST_FN_RE = re.compile(
    r"\bfunc\s+(Test[A-Z]\w*)\s*\(\s*\w+\s+\*testing\.T\s*\)\s*\{"
)


def find_balanced(s: str, start: int, open_ch: str, close_ch: str) -> int:
    assert s[start] == open_ch
    depth = 0
    i = start
    in_str = None
    while i < len(s):
        c = s[i]
        if in_str:
            if c == "\\" and in_str != "`":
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
        elif c in "\"'`":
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
    """Return index of the char just past this statement. In Go, statements
    typically end at a newline (semicolons are auto-inserted). We seek the end
    of the syntactic expression starting at `start`, respecting nested
    parens/braces/strings."""
    i = start
    in_str = None
    while i < len(s):
        c = s[i]
        if in_str:
            if c == "\\" and in_str != "`":
                i += 2
                continue
            if c == in_str:
                in_str = None
        elif c == "/" and i + 1 < len(s) and s[i + 1] == "/":
            nl = s.find("\n", i)
            return nl + 1 if nl != -1 else len(s)
        elif c in "\"'`":
            in_str = c
        elif c in "([{":
            close = ")]}"["([{".index(c)]
            i = find_balanced(s, i, c, close)
            continue
        elif c == "\n":
            return i + 1
        elif c == ";":
            return i + 1
        i += 1
    return len(s)


def rename_descriptions(src: str) -> tuple[str, dict[str, str]]:
    """Positionally replace `description: "..."` field values."""
    mapping: dict[str, str] = {}
    counter = [0]

    def sub(m):
        prefix = m.group(1)
        quote = m.group(2)
        orig = m.group(3)
        counter[0] += 1
        new_name = f"test_case_{counter[0]:03d}"
        mapping[new_name] = orig
        return f"{prefix}{quote}{new_name}{quote}"

    return DESCRIPTION_FIELD_RE.sub(sub, src), mapping


def rename_test_fns(src: str) -> tuple[str, dict[str, str]]:
    """Rename every top-level func TestXxx(t *testing.T) to func TestCase001."""
    mapping: dict[str, str] = {}
    counter = [0]

    def sub(m):
        orig = m.group(1)
        counter[0] += 1
        new_name = f"TestCase{counter[0]:03d}"
        mapping[new_name] = orig
        return m.group(0).replace(orig, new_name, 1)

    return TOP_TEST_FN_RE.sub(sub, src), mapping


def strip_t_asserts(src: str) -> str:
    """Delete statement-level t.Fatalf/... calls. Preserves surrounding if/case."""
    out = []
    i = 0
    while i < len(src):
        m = T_ASSERT_CALL_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        # Emit whitespace preceding the call to preserve indentation
        # Find start of the line
        line_start = src.rfind("\n", 0, m.start()) + 1
        # Check that between line_start and m.start(), only whitespace exists
        prefix = src[line_start : m.start()]
        if prefix.strip() != "":
            # not a statement-level call (it's mid-expression) — leave alone
            out.append(src[i : m.end()])
            i = m.end()
            continue

        # emit through the line start
        out.append(src[i:line_start])

        # Find end of the statement
        open_paren = m.end() - 1
        try:
            close_paren = find_balanced(src, open_paren, "(", ")")
        except ValueError:
            out.append(src[m.start():])
            break
        stmt_end = find_stmt_end(src, close_paren + 1)
        # Skip any leftover newline
        i = stmt_end

    return "".join(out)


def strip_source(src: str) -> tuple[str, dict[str, str]]:
    src = strip_t_asserts(src)
    src, desc_map = rename_descriptions(src)
    src, fn_map = rename_test_fns(src)
    return src, {**desc_map, **fn_map}


def strip_file(path: Path) -> int:
    src = path.read_text()
    new_src, mapping = strip_source(src)
    path.write_text(new_src)
    mapping_path = path.parent / f".opaque_ids_{path.stem}.json"
    mapping_path.write_text(json.dumps(mapping, indent=2))
    return len(mapping)


def main():
    if len(sys.argv) < 2:
        print("usage: go.py <test.go> [more...]", file=sys.stderr)
        sys.exit(1)
    for arg in sys.argv[1:]:
        n = strip_file(Path(arg))
        print(f"stripped {arg} ({n} test cases renamed)")


if __name__ == "__main__":
    main()
