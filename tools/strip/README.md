# Test strippers

Per-language transformations that produce assertion-stripped, opaque-named
test files for the `dryrun` benchmark mode. See project plan for design.

## Python (`python.py`)

Usage:
```
python3 tools/strip/python.py path/to/exercise_test.py [more...]
```

Rewrites in-place:
- Every `def test_*(...)` renamed to `def test_case_NNN(...)` (positional per class)
- `self.assertXxx(...)` → the arg that contains a call (code-under-test)
- `with self.assertRaises(...) [as X]: body` → `try: body except: pass` and any
  subsequent statements referencing `X.exception.*` are pruned
- `self.assertRaises(Exc, callable, *args)` → `try: callable(*args) except: pass`
- Bare `assert X` → the LHS call if present, else `pass`
- Dead `expected = [...]` assignments are pruned so oracle answers do not leak

Emits `.opaque_ids_<name>.json` alongside the test file mapping opaque IDs to
original method names for later analysis.
