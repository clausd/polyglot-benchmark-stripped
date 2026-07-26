# Tier-1 extended polyglot benchmark

A fair 6-way cross-language benchmark: **28 unique problems × 6 languages = 168 cells**, in contrast to Aider's original polyglot-benchmark where each language sees a different subset of the ~100 unique problems (making per-language pass rates hard to interpret because the *problems* differ).

## Layout

- `full/<lang>/exercises/practice/<exercise>/` — full test files (used for grading)
- `stripped/<lang>/exercises/practice/<exercise>/` — same tree, stripped tests (used with `--stripped-tests-dir` in dryrun / selftest modes)
- `PROVENANCE.md`, `PROVENANCE.yaml` — per-cell classification
- `query_provenance.py`, `build_provenance.py` — provenance tooling

## Per-cell provenance

| source | Count | Meaning |
|---|---|---|
| `polyglot-original` | 112 | Already existed in `Aider-AI/polyglot-benchmark`. Battle-tested by many prior campaigns. |
| `upstream` | 37 | Pulled fresh from `github.com/exercism/<lang>` org repos. |
| `handport-verified` | 8 | Hand-written reference implementation, passes shipped tests 100%. |
| `emitter-only` | 11 | Tests emitted from `canonical-data.json` via mechanical translation; no in-repo reference implementation. Trusted by canonical-data ground truth + the emitter being validated on `handport-verified` cells. |

Total: **168 cells** (157 verified / 11 emitter-only).

Query with:
```bash
python3 query_provenance.py --summary
python3 query_provenance.py --verified      # verified sub-suite (157 cells)
python3 query_provenance.py --unverified    # emitter-only sub-suite (11 cells)
```

## The 28 problems

alphametics, beer-song, book-store, bottle-song, bowling, connect, dominoes,
food-chain, forth, grade-school, kindergarten-garden, ocr-numbers,
palindrome-products, parallel-letter-frequency, phone-number, pig-latin,
poker, queen-attack, robot-name, say, scale-generator, simple-linked-list,
transpose, two-bucket, variable-length-quantity, wordy, zebra-puzzle,
plus:
- `book-store, bowling, forth, pig-latin, poker, two-bucket, variable-length-quantity, wordy, zebra-puzzle` — Tier 1a (originally in 5/6 langs, we filled the missing 1)
- `affine-cipher, alphametics, bottle-song, connect, food-chain, grade-school, phone-number, robot-name, scale-generator, simple-linked-list, transpose` — Tier 1b (originally 4/6, filled remaining)
- `beer-song, dominoes, kindergarten-garden, ocr-numbers, palindrome-products, parallel-letter-frequency, queen-attack, say` — Tier 2 (originally 3/6, filled remaining)

`react` and `word-search` were skipped because their canonical-data uses non-mechanical shapes (operations lists / coordinate dicts).

## Benchmark usage

For a critique-v2 run on tier1 with `Aider-AI/aider` (or the aider-selftest fork), point:
- `--exercises-dir tier1/full`
- `--stripped-tests-dir tier1/stripped`
