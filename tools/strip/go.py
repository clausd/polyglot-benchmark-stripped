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
- Top-level `TestXxx` functions renamed to `TestCase001` positionally.
- In every `[]struct{...}{ CASES }` block, fields whose name contains
  "expected" (case-insensitive) have their literal values in each case
  replaced with a type-appropriate zero value (nil for map/slice/pointer/
  interface, "" for string, 0 for numeric, false for bool). The struct field
  declarations themselves are left in place so the test file still compiles.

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


STRUCT_ARR_RE = re.compile(r"\[\]\s*struct\s*\{")

FIELD_LINE_RE = re.compile(r"^\s*([A-Za-z_]\w*)\s+([A-Za-z_].*?)\s*(?://.*)?$")

NUMERIC_GO_TYPES = frozenset({
    "int", "int8", "int16", "int32", "int64",
    "uint", "uint8", "uint16", "uint32", "uint64",
    "byte", "rune", "uintptr", "float32", "float64",
    "complex64", "complex128",
})


def is_oracle_field(name: str) -> bool:
    """Field names that hold oracle answers. Substring match on "expected"
    covers `expected`, `expectedFoo`, `errorExpected`, etc."""
    lower = name.lower()
    return (
        "expected" in lower
        or lower in {"want", "output", "correct", "result", "answer"}
        or lower.startswith(("want", "output", "correct", "answer"))
    )


def zero_value_for_go_type(type_str: str) -> str:
    t = type_str.strip()
    if (
        t.startswith(("[", "map[", "*", "chan ", "func("))
        or t == "error"
        or t == "interface{}"
        or "interface{" in t
    ):
        return "nil"
    if t == "string":
        return '""'
    if t == "bool":
        return "false"
    if t in NUMERIC_GO_TYPES:
        return "0"
    # Unknown / named struct types — nil compiles for pointer receivers only.
    # For value structs `T{}` is safest; fall back to `nil` and let compile
    # errors flag it so we can improve the mapping.
    return "nil"


def _parse_struct_fields(fields_src: str) -> dict[str, str]:
    """Given the text between `struct {` and `}`, return {field_name: type_str}."""
    out: dict[str, str] = {}
    for line in fields_src.splitlines():
        stripped = line.strip().rstrip(",")
        if not stripped or stripped.startswith("//"):
            continue
        m = FIELD_LINE_RE.match(stripped)
        if m:
            out[m.group(1)] = m.group(2).strip()
    return out


def _nullify_field_value(case_content: str, fname: str, zero: str) -> str:
    """In a single case's content (between its `{` and `}`), replace `fname: <expr>`
    with `fname: <zero>`. The value may span multiple lines and nested brackets."""
    pattern = re.compile(rf"\b{re.escape(fname)}\s*:\s*")
    # iterate in reverse so index-based edits don't invalidate earlier positions
    for m in reversed(list(pattern.finditer(case_content))):
        val_start = m.end()
        i = val_start
        in_str = None
        while i < len(case_content):
            c = case_content[i]
            if in_str:
                if c == "\\" and in_str != "`":
                    i += 2
                    continue
                if c == in_str:
                    in_str = None
            elif c in "\"'`":
                in_str = c
            elif c in "([{":
                close_ch = ")]}"["([{".index(c)]
                i = find_balanced(case_content, i, c, close_ch)
            elif c in (",", "}"):
                break
            i += 1
        case_content = case_content[:val_start] + zero + case_content[i:]
    return case_content


def _nullify_cases_in_array(arr_content: str, fields: dict[str, str]) -> str:
    """Walk each top-level `{...}` case initializer inside arr_content, nullify."""
    oracle_fields = {k: v for k, v in fields.items() if is_oracle_field(k)}
    if not oracle_fields:
        return arr_content
    out = []
    i = 0
    while i < len(arr_content):
        j = arr_content.find("{", i)
        if j == -1:
            out.append(arr_content[i:])
            break
        out.append(arr_content[i:j])
        try:
            close = find_balanced(arr_content, j, "{", "}")
        except ValueError:
            out.append(arr_content[j:])
            break
        case_content = arr_content[j + 1 : close]
        for fname, ftype in oracle_fields.items():
            case_content = _nullify_field_value(
                case_content, fname, zero_value_for_go_type(ftype)
            )
        out.append("{" + case_content + "}")
        i = close + 1
    return "".join(out)


def nullify_expected_fields(src: str) -> str:
    """Find every `[]struct { FIELDS }{ CASES }` and nullify oracle field values."""
    out = []
    i = 0
    while i < len(src):
        m = STRUCT_ARR_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.end()])
        struct_open = m.end() - 1
        try:
            struct_close = find_balanced(src, struct_open, "{", "}")
        except ValueError:
            out.append(src[m.end() :])
            break
        fields_src = src[struct_open + 1 : struct_close]
        fields = _parse_struct_fields(fields_src)
        # emit through struct close
        out.append(src[struct_open + 1 : struct_close + 1])
        k = struct_close + 1
        while k < len(src) and src[k].isspace():
            k += 1
        # There should be a `{...}` array literal next
        if k >= len(src) or src[k] != "{":
            i = k
            continue
        try:
            arr_close = find_balanced(src, k, "{", "}")
        except ValueError:
            out.append(src[struct_close + 1 :])
            break
        # emit whitespace between struct close and array open
        out.append(src[struct_close + 1 : k + 1])
        arr_content = src[k + 1 : arr_close]
        arr_content = _nullify_cases_in_array(arr_content, fields)
        out.append(arr_content)
        out.append("}")
        i = arr_close + 1
    return "".join(out)


SHORT_DECL_RE = re.compile(
    r"^(\s*)([A-Za-z_]\w*(?:\s*,\s*[A-Za-z_]\w*)*)\s*:=\s*(.+?)(?:\n|$)",
    re.MULTILINE,
)


def _blank_unused_short_decls(src: str) -> str:
    """
    Go rejects "declared and not used" for locals. After stripping assertions,
    tuple-unpack decls like `index, pins, err := f(...)` may leave unread names
    on the LHS. Replace those with `_`. If all LHS names become `_`, drop the
    `:= ` and leave the RHS as a bare call statement (Go accepts `f(...)` as
    a statement).

    Repeat until no changes — later passes may make earlier names unused
    (e.g., `_, x := f(); _, _ := g(x)` scenario).
    """
    changed = True
    while changed:
        changed = False
        # Work function-by-function to scope references correctly
        out = []
        i = 0
        while i < len(src):
            m = re.search(r"\bfunc\s+\w+\s*\([^)]*\)[^{;]*\{", src[i:])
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
            body = src[brace_pos + 1 : close]
            new_body = _rewrite_body_short_decls(body)
            if new_body != body:
                changed = True
            out.append(new_body)
            out.append("}")
            i = close + 1
        src = "".join(out)
    return src


def _rewrite_body_short_decls(body: str) -> str:
    """One pass: walk :=-decls, blank unused LHS idents."""
    out = []
    i = 0
    while i < len(body):
        m = SHORT_DECL_RE.search(body, i)
        if not m:
            out.append(body[i:])
            break
        # Only rewrite if this line's decl is at statement-level (indent-only prefix)
        out.append(body[i : m.start()])
        indent = m.group(1)
        idents = [x.strip() for x in m.group(2).split(",")]
        # Compute stmt end via find_stmt_end starting at RHS
        rhs_start = m.start(3)
        stmt_end = find_stmt_end(body, rhs_start)
        rhs = body[rhs_start:stmt_end].rstrip("\n")
        # References after this stmt (in the remainder of the body)
        after = body[stmt_end:]
        new_idents = []
        for ident in idents:
            if ident == "_":
                new_idents.append("_")
                continue
            if re.search(rf"\b{re.escape(ident)}\b", after):
                new_idents.append(ident)
            else:
                new_idents.append("_")
        if all(n == "_" for n in new_idents):
            # Just the RHS as a statement (assumes RHS is a call — polyglot pattern)
            out.append(indent + rhs + "\n")
        else:
            out.append(indent + ", ".join(new_idents) + " := " + rhs + "\n")
        i = stmt_end
    return "".join(out)


def strip_source(src: str) -> tuple[str, dict[str, str]]:
    src = strip_t_asserts(src)
    src = nullify_expected_fields(src)
    src = _blank_unused_short_decls(src)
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
