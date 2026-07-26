# Provenance for `polyglot-benchmark-tier1`

Each cell (`<lang>/<exercise>`) has a `source` describing how it entered this
tree, and a `verified` flag stating whether we've confirmed the tests-vs-ref
consistency ourselves.

## Source categories

| source | Meaning | Verified? |
|---|---|---|
| `polyglot-original` | Already existed in `Aider-AI/polyglot-benchmark`. Battle-tested by many prior campaigns and published leaderboards. | Yes (implicit) |
| `upstream` | Pulled fresh from `github.com/exercism/<lang>` org repo. These have their own reference impl + test suite that we shipped alongside the stub. | Yes (implicit) |
| `handport-verified` | We wrote the reference implementation AND the test emitter converted `canonical-data.json` into a per-language test file. We ran the ref impl against the emitted tests and confirmed 100% pass. | Yes (explicit) |
| `emitter-only` | Tests emitted from `canonical-data.json` via our mechanical translator. Stub + scaffolding + docs shipped. **No same-language reference implementation** — we did not write one. Correctness relies on (a) canonical-data being trusted upstream ground truth and (b) our emitter having been proven correct on `handport-verified` cells. Compile-sanity checked. | No (trusted-by-transitivity) |

## How to query verified cells

```bash
# All cells:
python3 tools/query_provenance.py --all

# Only cells with explicit or implicit verification (source != emitter-only):
python3 tools/query_provenance.py --verified

# Only emitter-only cells (call out that these are not per-cell verified):
python3 tools/query_provenance.py --unverified
```

For a benchmark report, we distinguish "results across the fully-verified
sub-suite" (n cells) from "results across the full suite including
emitter-only" (n+k cells). This lets us report robust numbers alongside more
speculative broader numbers.

## Current state (Tier 1a, complete)

| Bucket | Cells | Source |
|---|---|---|
| polyglot-original (existing in polyglot-benchmark) | 62 | `polyglot-original` |
| upstream (pulled from exercism org repos, Tier-1a) | 14 | `upstream` |
| hand-ports (ref impl written + verified) | 8 | `handport-verified` |
| **Tier-1a total** | **84** | (14 problems × 6 langs) |
| — emitter-only in Tier-1a | 0 | |

## Provenance file

The per-cell data lives in `PROVENANCE.yaml` (machine-readable). This markdown
is a high-level overview.
