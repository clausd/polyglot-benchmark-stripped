"""Query provenance.

Usage:
  python3 query_provenance.py --all       # print every cell + source
  python3 query_provenance.py --verified  # only cells with a verified source
  python3 query_provenance.py --unverified # only emitter-only cells
  python3 query_provenance.py --summary   # counts by source
"""
from __future__ import annotations
import argparse
import pathlib
import re

ROOT = pathlib.Path(__file__).parent
YAML = ROOT / "PROVENANCE.yaml"


def load():
    entries = []
    cur = None
    for line in YAML.read_text().splitlines():
        s = line.rstrip()
        if s.startswith("  - cell:"):
            if cur:
                entries.append(cur)
            cur = {"cell": s.split(":", 1)[1].strip()}
        elif s.startswith("    ") and cur is not None:
            m = re.match(r"    (\w+):\s*(.*)", s)
            if m:
                k, v = m.group(1), m.group(2).strip()
                if v.startswith('"') and v.endswith('"'):
                    v = v[1:-1]
                cur[k] = v
    if cur:
        entries.append(cur)
    return entries


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--all",       action="store_true")
    ap.add_argument("--verified",  action="store_true")
    ap.add_argument("--unverified", action="store_true")
    ap.add_argument("--summary",   action="store_true")
    args = ap.parse_args()

    entries = load()
    if not (args.all or args.verified or args.unverified or args.summary):
        args.summary = True

    if args.summary:
        by_src = {}
        for e in entries:
            by_src.setdefault(e["source"], 0)
            by_src[e["source"]] += 1
        print(f"Total: {len(entries)} cells")
        for src, n in sorted(by_src.items()):
            print(f"  {src:25s} {n}")
        v = sum(1 for e in entries if e.get("verified") == "true")
        print(f"\n  verified   : {v}")
        print(f"  unverified : {len(entries) - v}")
        return

    if args.all:
        for e in entries:
            print(f"{e['cell']:35s} {e['source']:20s} verified={e.get('verified')}")
    elif args.verified:
        for e in entries:
            if e.get("verified") == "true":
                print(f"{e['cell']:35s} {e['source']}")
    elif args.unverified:
        for e in entries:
            if e.get("verified") != "true":
                print(f"{e['cell']:35s} {e['source']}")


if __name__ == "__main__":
    main()
