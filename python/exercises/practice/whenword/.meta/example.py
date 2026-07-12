"""whenword — human-friendly time formatting and parsing.

Reference implementation of the whenwords spec (v0.1.0) by Drew Breunig,
https://github.com/dbreunig/whenwords, adapted for the aider polyglot benchmark.
Original spec is MIT-licensed.
"""

import re
from datetime import datetime, timezone


# ---- helpers --------------------------------------------------------------


def _round_half_up(x: float) -> int:
    """Half-up rounding (2.5 -> 3, -2.5 -> -3). Python's built-in `round` is banker's."""
    if x >= 0:
        return int(x + 0.5)
    return -int(-x + 0.5)


def _to_unix(ts) -> float:
    """Normalize a timestamp value to Unix seconds.

    Accepts int/float (already Unix seconds), an ISO 8601 string, or a
    ``datetime`` instance (naive datetimes assumed UTC).
    """
    if isinstance(ts, bool):
        raise ValueError("timestamp must be a number, not bool")
    if isinstance(ts, (int, float)):
        return float(ts)
    if isinstance(ts, datetime):
        if ts.tzinfo is None:
            ts = ts.replace(tzinfo=timezone.utc)
        return ts.timestamp()
    if isinstance(ts, str):
        s = ts.strip()
        if not s:
            raise ValueError(f"invalid timestamp: {ts!r}")
        # datetime.fromisoformat in Py 3.11+ accepts Z; older needs the swap.
        try:
            dt = datetime.fromisoformat(s.replace("Z", "+00:00"))
        except ValueError as exc:
            raise ValueError(f"invalid timestamp: {ts!r}") from exc
        if dt.tzinfo is None:
            dt = dt.replace(tzinfo=timezone.utc)
        return dt.timestamp()
    raise ValueError(f"invalid timestamp type: {type(ts).__name__}")


def _pluralize(n: int, word: str) -> str:
    return word if n == 1 else word + "s"


# ---- timeago --------------------------------------------------------------

# Thresholds from the spec, evaluated with >= on the lower bound.
# Each entry: (upper_exclusive_seconds, format-callable-that-takes-diff)
def timeago(timestamp, reference=None):
    ts = _to_unix(timestamp)
    ref = ts if reference is None else _to_unix(reference)
    diff = ref - ts
    future = diff < 0
    d = abs(diff)

    if d < 45:
        return "just now"
    if d < 90:
        body = "1 minute"
    elif d < 45 * 60:
        body = f"{_round_half_up(d / 60)} minutes"
    elif d < 90 * 60:
        body = "1 hour"
    elif d < 22 * 3600:
        body = f"{_round_half_up(d / 3600)} hours"
    elif d < 36 * 3600:
        body = "1 day"
    elif d < 26 * 86400:
        body = f"{_round_half_up(d / 86400)} days"
    elif d < 46 * 86400:
        body = "1 month"
    elif d < 320 * 86400:
        body = f"{_round_half_up(d / (30 * 86400))} months"
    elif d < 548 * 86400:
        body = "1 year"
    else:
        body = f"{_round_half_up(d / (365 * 86400))} years"

    return f"in {body}" if future else f"{body} ago"


# ---- duration -------------------------------------------------------------

# Unit table: (verbose-name, compact-suffix, seconds-per-unit)
_DURATION_UNITS = [
    ("year", "y", 365 * 86400),
    ("month", "mo", 30 * 86400),
    ("day", "d", 86400),
    ("hour", "h", 3600),
    ("minute", "m", 60),
    ("second", "s", 1),
]


def duration(seconds, options=None):
    if isinstance(seconds, bool) or not isinstance(seconds, (int, float)):
        raise ValueError("seconds must be a non-negative finite number")
    if seconds != seconds or seconds in (float("inf"), float("-inf")):
        raise ValueError("seconds must be a finite number")
    if seconds < 0:
        raise ValueError("seconds must be non-negative")

    opts = options or {}
    compact = bool(opts.get("compact", False))
    max_units = int(opts.get("max_units", 2))
    if max_units < 1:
        max_units = 1

    if seconds == 0:
        return "0s" if compact else "0 seconds"

    # Decompose into units without any rounding — we round the tail explicitly.
    remaining = float(seconds)
    parts: list[tuple[int, str, str, int]] = []
    for name, short, size in _DURATION_UNITS:
        n = int(remaining // size)
        if n > 0:
            parts.append((n, name, short, size))
            remaining -= n * size
        if len(parts) >= max_units:
            break

    # Round the last displayed unit using whatever seconds fell below it.
    if parts and remaining > 0:
        last_n, last_name, last_short, last_size = parts[-1]
        bumped = last_n + _round_half_up(remaining / last_size)
        parts[-1] = (bumped, last_name, last_short, last_size)

    # If everything was smaller than max_units*smallest, fall back to seconds.
    if not parts:
        n = _round_half_up(seconds)
        parts.append((n, "second", "s", 1))

    if compact:
        return " ".join(f"{n}{short}" for n, _name, short, _size in parts)
    return ", ".join(f"{n} {_pluralize(n, name)}" for n, name, _short, _size in parts)


# ---- parse_duration -------------------------------------------------------

_UNIT_ALIASES = {
    "s": 1, "sec": 1, "secs": 1, "second": 1, "seconds": 1,
    "m": 60, "min": 60, "mins": 60, "minute": 60, "minutes": 60,
    "h": 3600, "hr": 3600, "hrs": 3600, "hour": 3600, "hours": 3600,
    "d": 86400, "day": 86400, "days": 86400,
    "w": 604800, "wk": 604800, "wks": 604800, "week": 604800, "weeks": 604800,
}

# Matches a number (int or decimal) followed optionally by a unit alias.
_NUMBER_UNIT = re.compile(
    r"(?P<num>-?\d+(?:\.\d+)?)\s*(?P<unit>[a-zA-Z]+)?",
)


def parse_duration(text):
    if not isinstance(text, str):
        raise ValueError("parse_duration expects a string")
    stripped = text.strip()
    if not stripped:
        raise ValueError("cannot parse empty duration")

    # Colon notation: "h:mm" or "h:mm:ss"
    if ":" in stripped and re.fullmatch(r"-?\d+:\d{1,2}(?::\d{1,2})?", stripped):
        parts = [int(p) for p in stripped.split(":")]
        if len(parts) == 2:
            hours, minutes = parts
            total = hours * 3600 + minutes * 60
        else:
            hours, minutes, secs = parts
            total = hours * 3600 + minutes * 60 + secs
        if total < 0:
            raise ValueError("negative duration")
        return total

    # Normalize connectors ("and", commas) to spaces so the number-unit walker
    # can just eat number/unit tokens in order.
    normalized = re.sub(r"\band\b|,", " ", stripped, flags=re.IGNORECASE)

    total = 0.0
    matched_any = False
    unmatched_units: list[str] = []
    last_end = 0
    for m in _NUMBER_UNIT.finditer(normalized):
        # Ensure only whitespace between the previous match end and this one —
        # otherwise there's garbage in between and we should error.
        gap = normalized[last_end:m.start()]
        if gap and gap.strip():
            raise ValueError(f"cannot parse duration: {text!r}")
        last_end = m.end()

        num = float(m.group("num"))
        unit = (m.group("unit") or "").lower()
        if not unit:
            # A bare number with no unit is ambiguous — treat as seconds only
            # if it's the ONLY token, otherwise error.
            # We defer that decision until we know if any other token had a unit.
            unmatched_units.append(("", num))
            continue
        if unit not in _UNIT_ALIASES:
            raise ValueError(f"unknown unit {unit!r} in duration {text!r}")
        total += num * _UNIT_ALIASES[unit]
        matched_any = True

    trailing = normalized[last_end:].strip()
    if trailing:
        raise ValueError(f"cannot parse duration: {text!r}")

    if unmatched_units and matched_any:
        raise ValueError(f"cannot parse duration: {text!r}")
    if unmatched_units and not matched_any:
        # Single bare number — reject; the spec's parseable examples always
        # have a unit or use colon notation.
        raise ValueError(f"cannot parse duration: {text!r}")

    if not matched_any:
        raise ValueError(f"cannot parse duration: {text!r}")
    if total < 0:
        raise ValueError("negative duration")
    # Return int when the total is a whole number, else float.
    if total == int(total):
        return int(total)
    return total


# ---- human_date -----------------------------------------------------------

_WEEKDAY_NAME = [
    "Monday", "Tuesday", "Wednesday", "Thursday",
    "Friday", "Saturday", "Sunday",
]
_MONTH_NAME = [
    "", "January", "February", "March", "April", "May", "June",
    "July", "August", "September", "October", "November", "December",
]


def _utc_date(ts) -> datetime:
    return datetime.fromtimestamp(_to_unix(ts), tz=timezone.utc).date()


def _fmt_date(d) -> str:
    return f"{_MONTH_NAME[d.month]} {d.day}"


def _fmt_date_with_year(d) -> str:
    return f"{_MONTH_NAME[d.month]} {d.day}, {d.year}"


def human_date(timestamp, reference=None):
    ref_val = timestamp if reference is None else reference
    d = _utc_date(timestamp)
    ref = _utc_date(ref_val)

    diff_days = (d - ref).days
    if diff_days == 0:
        return "Today"
    if diff_days == -1:
        return "Yesterday"
    if diff_days == 1:
        return "Tomorrow"
    if -7 < diff_days < 0:
        return f"Last {_WEEKDAY_NAME[d.weekday()]}"
    if 0 < diff_days < 7:
        return f"This {_WEEKDAY_NAME[d.weekday()]}"

    if d.year == ref.year:
        return _fmt_date(d)
    return _fmt_date_with_year(d)


# ---- date_range -----------------------------------------------------------


def date_range(start, end):
    a = _utc_date(start)
    b = _utc_date(end)
    if a > b:
        a, b = b, a

    year_a = a.year
    if a == b:
        return _fmt_date_with_year(a)
    if year_a == b.year and a.month == b.month:
        return f"{_MONTH_NAME[a.month]} {a.day}–{b.day}, {year_a}"
    if year_a == b.year:
        return f"{_MONTH_NAME[a.month]} {a.day} – {_MONTH_NAME[b.month]} {b.day}, {year_a}"
    return f"{_fmt_date_with_year(a)} – {_fmt_date_with_year(b)}"
