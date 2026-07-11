# strict-types branch

This branch is used by aider-selftest campaigns that enable `--strict-types`.

Runtime behavior of the exercises is identical to `main`. Only the intent is
different: solutions submitted to this branch are expected to:

- **Python**: pass `mypy --strict` (full type annotations on every function
  signature; no implicit `Any`).
- **JavaScript**: pass `tsc --allowJs --checkJs --strict --noEmit` (JSDoc type
  annotations on exported symbols).
- **Rust / C++ / Go / Java**: no additional constraints — these languages are
  already type-strict.

Test files are unchanged from `main`. Type annotations do not affect runtime
behavior in Python (annotations are metadata) or JavaScript (JSDoc are
comments), so the same test suite grades the solution.
