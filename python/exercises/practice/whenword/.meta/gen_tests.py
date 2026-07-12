#!/usr/bin/env python3
"""Read Drew Breunig's tests.yaml and emit a unittest.TestCase file for whenword.

Language-agnostic YAML → language-specific test file. Kept as a separate tool
so the same source-of-truth (tests.yaml) can drive tests for all six polyglot
languages without hand-transcription drift.
"""

import re
import sys
from pathlib import Path

# Tiny hand-rolled YAML reader that handles the subset used by whenwords/tests.yaml:
# top-level function keys with a list of dicts; per-dict keys are
# name/input/output/error; input is either a string or a `{ ... }` flow mapping.

def _parse_scalar(text):
    text = text.strip()
    if text.startswith('"') and text.endswith('"'):
        # YAML strings are UTF-8; do NOT unicode_escape (that mangles en-dashes).
        return text[1:-1]
    if text == "true": return True
    if text == "false": return False
    try:
        if "." in text or "e" in text or "E" in text:
            return float(text)
        return int(text)
    except ValueError:
        return text


def _parse_flow_mapping(text):
    """Parse `{ a: 1, b: "x", c: { d: 2 } }`."""
    inner = text.strip()
    assert inner.startswith("{") and inner.endswith("}")
    inner = inner[1:-1].strip()
    if not inner:
        return {}
    out = {}
    depth = 0
    in_str = None
    start = 0
    parts = []
    for i, c in enumerate(inner):
        if in_str:
            if c == "\\":
                continue
            if c == in_str:
                in_str = None
        elif c in "\"'":
            in_str = c
        elif c in "{[":
            depth += 1
        elif c in "}]":
            depth -= 1
        elif c == "," and depth == 0:
            parts.append(inner[start:i])
            start = i + 1
    parts.append(inner[start:])
    for p in parts:
        p = p.strip()
        if not p: continue
        # key: value
        m = re.match(r"([A-Za-z_][A-Za-z0-9_]*)\s*:\s*(.+)$", p, re.DOTALL)
        if not m:
            raise ValueError(f"bad flow-mapping entry: {p!r}")
        k, v = m.group(1), m.group(2).strip()
        if v.startswith("{"):
            out[k] = _parse_flow_mapping(v)
        else:
            out[k] = _parse_scalar(v)
    return out


def parse_tests_yaml(path):
    """Return {function_name: [ {name, input, output?, error?}, ... ], ...}"""
    out = {}
    current_fn = None
    current_entry = None
    for raw_line in Path(path).read_text().splitlines():
        line = raw_line.rstrip()
        if not line.strip() or line.strip().startswith("#"):
            continue
        m = re.match(r"^([a-z_]+):\s*$", line)
        if m and not raw_line.startswith(" "):
            current_fn = m.group(1)
            out[current_fn] = []
            current_entry = None
            continue
        if current_fn is None:
            continue
        if re.match(r"^\s*-\s*name:\s*", line):
            name = re.sub(r"^\s*-\s*name:\s*", "", line).strip()
            if name.startswith('"'):
                name = name[1:-1]
            current_entry = {"name": name}
            out[current_fn].append(current_entry)
            continue
        # continuation for the current entry — indented "key: value"
        m = re.match(r"^\s+([a-z_]+):\s*(.+)$", line)
        if m and current_entry is not None:
            k, v = m.group(1), m.group(2).strip()
            if v.startswith("{"):
                current_entry[k] = _parse_flow_mapping(v)
            elif v.startswith('"'):
                current_entry[k] = v[1:-1]
            elif v in ("true", "false"):
                current_entry[k] = v == "true"
            else:
                try:
                    current_entry[k] = int(v)
                except ValueError:
                    try:
                        current_entry[k] = float(v)
                    except ValueError:
                        current_entry[k] = v
    return out


def emit(cases, out_path):
    lines = [
        '"""Tests for whenword, translated from Drew Breunig\'s tests.yaml.',
        '',
        'Source: https://github.com/dbreunig/whenwords (MIT licensed).',
        'Do not edit by hand — regenerate via gen_tests.py in .meta/.',
        '"""',
        "",
        "import unittest",
        "",
        "from whenword import (",
        "    date_range,",
        "    duration,",
        "    human_date,",
        "    parse_duration,",
        "    timeago,",
        ")",
        "",
        "",
    ]

    def _pyrepr(v):
        if isinstance(v, str):
            return repr(v)
        return repr(v)

    def _call(fn, entry):
        inp = entry.get("input")
        if fn == "timeago":
            return f"timeago({_pyrepr(inp['timestamp'])}, {_pyrepr(inp['reference'])})"
        if fn == "duration":
            secs = _pyrepr(inp["seconds"])
            if "options" in inp:
                opts = inp["options"]
                # Convert {compact: true, max_units: 1} into a Python dict literal
                pyopts = ", ".join(f"{repr(k)}: {_pyrepr(v)}" for k, v in opts.items())
                return f"duration({secs}, {{{pyopts}}})"
            return f"duration({secs})"
        if fn == "parse_duration":
            return f"parse_duration({_pyrepr(inp)})"
        if fn == "human_date":
            return f"human_date({_pyrepr(inp['timestamp'])}, {_pyrepr(inp['reference'])})"
        if fn == "date_range":
            return f"date_range({_pyrepr(inp['start'])}, {_pyrepr(inp['end'])})"
        raise ValueError(fn)

    class_map = {
        "timeago": "TimeagoTest",
        "duration": "DurationTest",
        "parse_duration": "ParseDurationTest",
        "human_date": "HumanDateTest",
        "date_range": "DateRangeTest",
    }

    for fn, cls in class_map.items():
        entries = cases.get(fn, [])
        if not entries: continue
        lines.append(f"class {cls}(unittest.TestCase):")
        for idx, entry in enumerate(entries, 1):
            slug = re.sub(r"[^a-zA-Z0-9]+", "_", entry["name"]).strip("_").lower() or f"case_{idx}"
            method_name = f"test_{idx:03d}_{slug}"[:120]
            call = _call(fn, entry)
            expected = entry.get("output")
            is_error = bool(entry.get("error"))
            lines.append("")
            lines.append(f"    def {method_name}(self):")
            if is_error:
                lines.append(f"        with self.assertRaises(ValueError):")
                lines.append(f"            {call}")
            else:
                lines.append(f"        self.assertEqual({call}, {_pyrepr(expected)})")
        lines.append("")
        lines.append("")

    lines.append("if __name__ == '__main__':")
    lines.append("    unittest.main()")

    Path(out_path).write_text("\n".join(lines))


if __name__ == "__main__":
    src = sys.argv[1] if len(sys.argv) > 1 else "tests.yaml"
    dst = sys.argv[2] if len(sys.argv) > 2 else "whenword_test.py"
    cases = parse_tests_yaml(src)
    total = sum(len(v) for v in cases.values())
    print(f"parsed {total} cases: " + ", ".join(f"{k}={len(v)}" for k, v in cases.items()))
    emit(cases, dst)
    print(f"wrote {dst}")
