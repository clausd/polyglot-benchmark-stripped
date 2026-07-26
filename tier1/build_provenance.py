"""Build PROVENANCE.yaml from the tier1 dist tree, using knowledge of how
each cell got there (hard-coded in this script — the source-of-truth is our
build scripts):
  - port_from_exercism.py → source=upstream
  - collect_existing_cells.py → source=polyglot-original
  - Our 8 hand-ports → source=handport-verified
  - Any cell in an emitter-only list → source=emitter-only

Also writes a top-level list_verified/unverified helper.
"""
from __future__ import annotations
import datetime as _dt
import json
import pathlib

ROOT = pathlib.Path(__file__).parent
DIST = ROOT / "dist" / "full"

# From port_from_exercism.py — Tier 1a (14) + Tier 2 upstream (24)
UPSTREAM_TIER1A = {
    # Tier 1a
    ("cpp",        "pig-latin"),
    ("cpp",        "two-bucket"),
    ("cpp",        "alphametics"),
    ("cpp",        "food-chain"),
    ("cpp",        "simple-linked-list"),
    ("python",     "alphametics"),
    ("rust",       "bottle-song"),
    ("rust",       "phone-number"),
    ("rust",       "simple-linked-list"),
    ("go",         "grade-school"),
    ("go",         "phone-number"),
    ("go",         "robot-name"),
    ("java",       "grade-school"),
    ("java",       "robot-name"),
    # Tier 2 upstream additions
    ("cpp",        "affine-cipher"),
    ("go",         "affine-cipher"),
    ("rust",       "affine-cipher"),
    ("cpp",        "beer-song"),
    ("java",       "beer-song"),
    ("rust",       "beer-song"),
    ("javascript", "dominoes"),
    ("rust",       "dominoes"),
    ("javascript", "kindergarten-garden"),
    ("python",     "kindergarten-garden"),
    ("rust",       "kindergarten-garden"),
    ("go",         "ocr-numbers"),
    ("python",     "ocr-numbers"),
    ("python",     "palindrome-products"),
    ("rust",       "palindrome-products"),
    ("go",         "parallel-letter-frequency"),
    ("java",       "parallel-letter-frequency"),
    ("go",         "queen-attack"),
    ("python",     "queen-attack"),
    ("rust",       "queen-attack"),
    ("cpp",        "say"),
    ("java",       "say"),
    ("python",     "say"),
}

# From scaffold_handports.py + our ref impls
HANDPORT_VERIFIED = {
    ("cpp",  "transpose"),
    ("cpp",  "bottle-song"),
    ("cpp",  "variable-length-quantity"),
    ("cpp",  "bowling"),
    ("cpp",  "wordy"),
    ("cpp",  "book-store"),
    ("rust", "transpose"),
    ("rust", "food-chain"),
}

# Any (lang, ex) not in the above two sets AND not in EMITTER_ONLY defaults
# to polyglot-original (came from the polyglot-benchmark on the box).

# Cells for which we shipped tests-only (no ref impl in this repo). Populated
# by the Tier 1b hard-port work (task #66). Empty for Tier 1a.
EMITTER_ONLY: set[tuple[str, str]] = {
    # Tier 1b hard-skipped (7)
    ("cpp",  "forth"),
    ("cpp",  "poker"),
    ("cpp",  "connect"),
    ("cpp",  "scale-generator"),
    ("rust", "zebra-puzzle"),
    ("rust", "connect"),
    ("java", "scale-generator"),
    # Tier 2 additions (4)
    ("cpp",    "dominoes"),
    ("cpp",    "ocr-numbers"),
    ("cpp",    "palindrome-products"),
    ("python", "parallel-letter-frequency"),
}


def scan_cells() -> list[tuple[str, str]]:
    """Return sorted list of (lang, exercise) for every cell in dist/full."""
    cells = []
    for lang_dir in sorted(DIST.iterdir()):
        if not lang_dir.is_dir():
            continue
        practice = lang_dir / "exercises" / "practice"
        if not practice.is_dir():
            continue
        for ex_dir in sorted(practice.iterdir()):
            if ex_dir.is_dir():
                cells.append((lang_dir.name, ex_dir.name))
    return cells


def classify(cell: tuple[str, str]) -> str:
    if cell in HANDPORT_VERIFIED:
        return "handport-verified"
    if cell in UPSTREAM_TIER1A:
        return "upstream"
    if cell in EMITTER_ONLY:
        return "emitter-only"
    return "polyglot-original"


def build():
    cells = scan_cells()
    today = _dt.date.today().isoformat()

    entries = []
    for lang, ex in cells:
        src = classify((lang, ex))
        verified = src != "emitter-only"
        entries.append({
            "cell":     f"{lang}/{ex}",
            "source":   src,
            "verified": verified,
            "notes":    _notes(src),
            "recorded": today,
        })

    out = ROOT / "PROVENANCE.yaml"
    # Emit minimal YAML by hand (no PyYAML dep)
    lines = ["# Machine-readable provenance for polyglot-benchmark-tier1",
             "# Regenerate with `python3 build_provenance.py`",
             ""]
    lines.append(f"generated: {_dt.datetime.now().isoformat()}")
    lines.append(f"total_cells: {len(entries)}")
    for src in ("polyglot-original", "upstream", "handport-verified", "emitter-only"):
        n = sum(1 for e in entries if e["source"] == src)
        lines.append(f"count_{src.replace('-', '_')}: {n}")
    lines.append("")
    lines.append("cells:")
    for e in entries:
        lines.append(f"  - cell: {e['cell']}")
        lines.append(f"    source: {e['source']}")
        lines.append(f"    verified: {str(e['verified']).lower()}")
        lines.append(f"    notes: {json.dumps(e['notes'])}")
        lines.append(f"    recorded: {e['recorded']}")
    out.write_text("\n".join(lines) + "\n")
    print(f"wrote {out} ({len(entries)} cells)")

    # Summary
    for src in ("polyglot-original", "upstream", "handport-verified", "emitter-only"):
        n = sum(1 for e in entries if e["source"] == src)
        print(f"  {src:25s} {n:3d}")


def _notes(src: str) -> str:
    return {
        "polyglot-original":  "Existed in Aider-AI/polyglot-benchmark before this project",
        "upstream":           "Pulled from github.com/exercism/<lang> org repo",
        "handport-verified":  "Ref impl written, verified 100% pass against emitted tests",
        "emitter-only":       "Tests emitted from canonical-data.json; no same-language ref impl",
    }.get(src, "")


if __name__ == "__main__":
    build()
