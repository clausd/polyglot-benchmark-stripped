# whenword-additions branch

This branch adds one exercise per language — **whenword** — to the polyglot
benchmark, extending it from 225 to 231 exercises. It ships with **both**
original and stripped test files so a benchmark campaign can grade real
outcomes and drive selftest/dryrun feedback loops from the same source of
truth.

## Attribution

`whenword` is adapted from Drew Breunig's [whenwords](https://github.com/dbreunig/whenwords)
specification (MIT-licensed) — a "library with no code" that ships a spec plus
a language-agnostic `tests.yaml`. This branch:

- Extracts the algorithmic spec into per-exercise `.docs/instructions.md`
  (stripped of the "how to write tests" meta-guidance)
- Translates the 123 test cases in `tests.yaml` into per-language test
  frameworks
- Provides reference implementations under `.meta/example.<ext>` that pass
  all 123 test cases

## Files per exercise

Each `whenword` exercise directory contains:

| File | Purpose |
|---|---|
| `whenword.<ext>` | The stub the model edits (empty function bodies) |
| `whenword_test.<ext>` | **Original** test file — used for real-test grading (this is the one benchmark.py normally uses) |
| `whenword_test.stripped.<ext>` | Stripped test file — assertions removed, test names opaqued. Used only if you want `--stripped-tests-dir` to point at this branch |
| `.meta/example.<ext>` | Reference implementation that passes all 123 tests |
| `.meta/config.json` | Exercise manifest (which files are solution/test/example) |
| `.meta/tests.toml` | Minimal test-case index (aider polyglot compat) |
| `.meta/tests.yaml` | Drew's original `tests.yaml` — the source of truth |
| `.meta/gen_tests.py` | Small script that regenerates `whenword_test.<ext>` from `tests.yaml` |
| `.docs/instructions.md` | The spec — algorithmic-only, credits Drew |

## Integrating into a run

Two possible layouts depending on how you want to plumb it:

**Option A — self-contained on this branch:** Point `--exercises-dir` at a
checkout of this branch. Then benchmark.py finds `whenword_test.<ext>` alongside
every other exercise. For `--stripped-tests-dir` (selftest mode), point at a
sibling checkout of the same branch but with each `whenword_test.<ext>`
swapped for its `.stripped.<ext>` sibling — or add a small preprocessing step
that does the swap in place before running.

**Option B — split into two forks:** fork `Aider-AI/polyglot-benchmark` and
copy every `whenword_test.<ext>` from this branch into that fork. Copy the
stripped versions into the existing `polyglot-benchmark-stripped` fork's
`main` branch (which already has stripped tests for all other exercises).

Option B is cleaner for reproducing the earlier campaign structure. Option A
is quicker if you're just running a one-off validation.

## Languages

Python is complete on this branch. The other five (javascript, java, rust,
cpp, go) will be broadened once the Python design is reviewed.
