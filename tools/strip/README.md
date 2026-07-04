# Test strippers

Per-language transformations that produce assertion-stripped, opaque-named
test files for the dryrun benchmark mode.

## Common contract

Each stripper is invoked as:

    python3 tools/strip/<lang>.py <test-file> [more test files...]

and rewrites its argument files **in place**, emitting a sidecar mapping
`.opaque_ids_<basename>.json` next to each test file that maps opaque IDs to
the original test method / description names.

Each stripper:
- Renames each test method (or subtest description) to `test_case_NNN` /
  `testCase001` / equivalent, positional per class or per file.
- Removes assertion callsites but keeps the arg that contains the call to the
  code-under-test so its runtime signal (compile errors, exceptions, panics)
  still reaches the test runner.
- Handles exception-testing patterns by wrapping the code-under-test call in
  a try/catch that swallows so a correct solution passing an expected throw
  still passes.
- Prunes dead local declarations whose RHS has no side effects (drops
  `let expected = [...]` style oracle leaks).

## Languages

| File          | Framework           | Approach                          |
|---------------|--------------------|-----------------------------------|
| `python.py`   | unittest           | ast module (robust)               |
| `javascript.py` | Jest              | regex + brace-tracking            |
| `java.py`     | JUnit5 + AssertJ   | regex + brace-tracking            |
| `rust.py`     | cargo test         | regex + brace-tracking            |
| `cpp.py`      | Catch2             | regex + brace-tracking            |
| `go.py`       | go test            | regex-based, targeted             |

## Known limitations

- `go.py` **does not** nullify the `expected: <literal>` fields in the
  `testCases = []struct{...}{...}` data blocks. These fields contain the
  oracle answers and are still visible to the model in `cases_test.go`
  and inline test-data files. This is the biggest v1 leak. Fix candidate:
  a follow-up pass that regex-replaces every `expected*: <expr>` field
  with a zero-value placeholder based on the struct field type, plus
  removal of `case tc.expected*` and `if tc.expected*` uses from the
  test file. Go dryrun numbers computed under this stripper should be
  reported alongside a caveat.
