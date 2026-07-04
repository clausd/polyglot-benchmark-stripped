#!/usr/bin/env python3
"""
Java assertion stripper for Exercism JUnit5 + AssertJ tests.

Given a test file like:
    @Test
    public void firstGenericVerse() {
        assertThat(bottleSong.recite(10, 1)).isEqualTo("Ten green bottles...");
    }

Emit:
    @Test
    public void testCase001() {
        bottleSong.recite(10, 1);
    }

Handles:
- Method renames after each `@Test` annotation, positional (testCase001, 002…)
- `assertThat(X).chain(...).chain2(...);` → evaluate X
- `assertEquals(expected, actual);`, `assertTrue(cond);`, etc. → evaluate arg
  containing a call (fallback: first arg)
- `assertThrows(Exc.class, () -> body);` → invoke body inside try/catch
- `assertThatThrownBy(() -> body).isInstanceOf(...);` → invoke body inside
  try/catch
- `assertThatExceptionOfType(X.class).isThrownBy(() -> body)....;` → invoke body
- Dead local declarations (`String expectedNumber = "…";`) pruned if unused
  after strip
"""

import json
import re
import sys
from pathlib import Path


TEST_ANNOTATION_RE = re.compile(r"@Test\b")

# Method definition — matches an accessor + void + name(void); may be preceded by other
# annotations. Only care about `void name()` for test methods.
METHOD_DEF_RE = re.compile(
    r"\b(public|protected|private)\s+(?:static\s+)?void\s+(\w+)\s*\(\s*\)\s*"
    r"(?:throws\s+[\w\.,\s]+)?\s*\{"
)

# Broad matcher for assertion callsites
ASSERT_CALL_RE = re.compile(
    r"\b("
    r"assertThat|assertEquals|assertNotEquals|"
    r"assertTrue|assertFalse|"
    r"assertNull|assertNotNull|assertSame|assertNotSame|"
    r"assertArrayEquals|assertIterableEquals|assertLinesMatch|"
    r"assertThrows|assertDoesNotThrow|"
    r"assertTimeout|assertTimeoutPreemptively|"
    r"assertThatThrownBy|assertThatExceptionOfType|assertThatCode|"
    r"assertThatNoException|assertThatIllegalArgumentException|"
    r"assertThatNullPointerException|assertThatIllegalStateException|"
    r"assertThatIOException|"
    r"fail"
    r")\s*\("
)

LAMBDA_RE = re.compile(r"^\s*\([^)]*\)\s*->\s*(.+)$", re.DOTALL)

# Local variable declarations, e.g. "String x = ..." or "final int y = ..."
LOCAL_DECL_RE = re.compile(
    r"\b(?:final\s+)?(?:[A-Za-z_][\w\.<>\[\]?, ]*[\w>\[\]])\s+([A-Za-z_]\w*)\s*=\s*",
    re.MULTILINE,
)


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
            # line comment
            nl = s.find("\n", i)
            i = nl if nl != -1 else len(s)
            continue
        elif c == "/" and i + 1 < len(s) and s[i + 1] == "*":
            # block comment
            end = s.find("*/", i + 2)
            i = end + 2 if end != -1 else len(s)
            continue
        elif c in '"\'':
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
    """Return index just past the `;` that terminates the statement whose
    body-with-nested-brackets starts at `start`."""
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
        elif c in '"\'':
            in_str = c
        elif c in "([{":
            close_ch = ")]}"["([{".index(c)]
            i = find_balanced(s, i, c, close_ch)
        elif c == ";":
            return i + 1
        i += 1
    return len(s)


def split_top_level_args(args_src: str) -> list[str]:
    """Split comma-separated args at top-level (respecting nesting/strings)."""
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
        elif c in '"\'':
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


def extract_lambda_body(arg_src: str) -> str | None:
    """If arg is `() -> body` or `(x) -> body`, return body (possibly with braces)."""
    m = LAMBDA_RE.match(arg_src)
    if not m:
        return None
    body = m.group(1).strip()
    if body.startswith("{") and body.endswith("}"):
        return body[1:-1].strip().rstrip(";")
    return body.rstrip(";")


def strip_assertion_stmt(src: str, call_start: int, name_end: int) -> tuple[str, int]:
    """
    Rewrite a single assertion statement starting at src[call_start].
    `name_end` is the index of the opening `(` of the assertion call.
    Returns (replacement, index just past the original statement).
    """
    open_paren = name_end - 1
    try:
        close_paren = find_balanced(src, open_paren)
    except ValueError:
        return src[call_start : call_start + 1], call_start + 1

    method = src[call_start:open_paren].strip()

    # Initial arg group
    all_arg_groups = [src[open_paren + 1 : close_paren]]
    chain_has_throws = False

    # Walk chained .name(...) calls, collecting all arg groups
    j = close_paren + 1
    while j < len(src) and src[j].isspace():
        j += 1
    while j < len(src) and src[j] == ".":
        mm = re.match(r"\.[A-Za-z_$][\w$]*", src[j:])
        if not mm:
            break
        chained_name = mm.group(0)[1:]
        j += mm.end()
        if "throw" in chained_name.lower() or "isThrownBy" in chained_name:
            chain_has_throws = True
        while j < len(src) and src[j].isspace():
            j += 1
        if j < len(src) and src[j] == "(":
            try:
                close = find_balanced(src, j)
                all_arg_groups.append(src[j + 1 : close])
                j = close + 1
            except ValueError:
                break
        while j < len(src) and src[j].isspace():
            j += 1

    stmt_end = find_stmt_end(src, j)

    is_throws_family = chain_has_throws or method in {
        "assertThrows", "assertDoesNotThrow",
        "assertThatThrownBy", "assertThatExceptionOfType",
        "assertThatCode", "assertThatNoException",
    } or method.startswith("assertThat") and "Exception" in method

    # For throws family, find any lambda body across all arg groups and invoke it
    if is_throws_family:
        for group in all_arg_groups:
            for a in split_top_level_args(group):
                body = extract_lambda_body(a)
                if body:
                    return f"try {{ {body}; }} catch (Throwable _e) {{}}", stmt_end
        return "", stmt_end

    # Non-throws: prefer any arg containing a call; those fire and give runtime signal.
    # For bare-Name args (e.g. `assertThat(actualNumber).isEqualTo(expectedNumber)`),
    # emit nothing — the local decl for `actualNumber` will have side-effectful RHS
    # (`new Foo(...).method()`) so `prune_dead_locals` will keep it and the call
    # invocation still runs.
    def contains_call(expr: str) -> bool:
        return bool(re.search(r"[A-Za-z_$][\w$\.]*\s*\(", expr)
                    or re.search(r"\bnew\s+", expr))

    for group in all_arg_groups:
        for a in split_top_level_args(group):
            if contains_call(a):
                return f"{a};", stmt_end
    return "", stmt_end


def strip_assertions(src: str) -> str:
    out = []
    i = 0
    while i < len(src):
        m = ASSERT_CALL_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.start()])
        replacement, past_end = strip_assertion_stmt(src, m.start(), m.end())
        out.append(replacement)
        i = past_end
    return "".join(out)


def rename_test_methods(src: str) -> tuple[str, dict[str, str]]:
    """Every method that immediately follows a `@Test` annotation gets a
    positional opaque name (testCase001…). Renames the method definition line
    only (Java test discovery is annotation-driven so nothing else references it).
    """
    mapping: dict[str, str] = {}
    counter = [0]
    out = []
    i = 0
    while i < len(src):
        m = TEST_ANNOTATION_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.end()])
        # walk forward through subsequent annotations/whitespace to method def
        j = m.end()
        while True:
            # skip whitespace/newlines/other @Annotation blocks
            while j < len(src) and (src[j].isspace() or src[j] == "@"):
                if src[j] == "@":
                    # skip @Annotation possibly with (...)
                    k = j + 1
                    while k < len(src) and (src[k].isalnum() or src[k] == "_"):
                        k += 1
                    # optional (...)
                    while k < len(src) and src[k].isspace():
                        k += 1
                    if k < len(src) and src[k] == "(":
                        try:
                            close = find_balanced(src, k)
                            k = close + 1
                        except ValueError:
                            pass
                    j = k
                else:
                    j += 1
            mm = METHOD_DEF_RE.match(src, j)
            if mm:
                # emit everything between annotation end and method-def name
                out.append(src[m.end() : mm.start(2)])
                counter[0] += 1
                new_name = f"testCase{counter[0]:03d}"
                orig_name = mm.group(2)
                mapping[new_name] = orig_name
                out.append(new_name)
                i = mm.end(2)
                break
            else:
                # no method def found — bail without renaming
                out.append(src[m.end() :])
                i = len(src)
                break
    return "".join(out), mapping


def prune_dead_locals_in_body(body_src: str) -> str:
    """Within a `{...}` block body, drop local decls whose ident is unused after
    AND whose RHS has no observable side effects (method calls / object
    construction). Preserving side-effectful RHS is critical for tests where
    the actual code-under-test invocation lives in `Type var = sut.doThing();`
    and the assertion referencing `var` has already been stripped."""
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
            eq_pos = m.end() - 1
            stmt_end = find_stmt_end(body_src, eq_pos + 1)
            rest = body_src[stmt_end:]
            referenced = bool(re.search(rf"\b{re.escape(ident)}\b", rest))
            rhs = body_src[eq_pos + 1 : stmt_end]
            # RHS has side effects if it contains a method call or `new Type(...)`
            has_side_effect = bool(
                re.search(r"[A-Za-z_][\w\.]*\s*\(", rhs)
                or re.search(r"\bnew\s+", rhs)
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
    """Find every method body { ... } and run per-body dead-local pruning."""
    out = []
    i = 0
    while i < len(src):
        m = METHOD_DEF_RE.search(src, i)
        if not m:
            out.append(src[i:])
            break
        out.append(src[i : m.end() - 1])  # up to but not including `{`
        brace_pos = m.end() - 1
        try:
            close = find_balanced(src, brace_pos, "{", "}")
        except ValueError:
            out.append(src[m.end() - 1 :])
            break
        body_inner = src[brace_pos + 1 : close]
        pruned = prune_dead_locals_in_body(body_inner)
        out.append("{")
        out.append(pruned)
        out.append("}")
        i = close + 1
    return "".join(out)


def strip_source(src: str) -> tuple[str, dict[str, str]]:
    src = strip_assertions(src)
    src = prune_dead_locals(src)
    src, mapping = rename_test_methods(src)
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
        print("usage: java.py <TestFile.java> [more...]", file=sys.stderr)
        sys.exit(1)
    for arg in sys.argv[1:]:
        n = strip_file(Path(arg))
        print(f"stripped {arg} ({n} tests renamed)")


if __name__ == "__main__":
    main()
