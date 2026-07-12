# Instructions

Implement `whenword`, a small library for human-friendly time formatting and
parsing. Five pure functions to write:
`timeago`, `duration`, `parse_duration`, `human_date`, `date_range`.

## Design rules

1. **Pure functions only.** No side effects, no system clock access, no I/O.
   Any reference-time is always passed explicitly.
2. **Timestamps are Unix seconds** (integer or float). The tests use integer
   Unix seconds throughout.
3. **English only.** Output the strings exactly as specified below.
4. **Deterministic.** Same inputs → same output.
5. **UTC for calendar functions.** `human_date` and `date_range` interpret
   timestamps in UTC. The tests assume UTC.

## Half-up rounding

Wherever a rounded integer is needed (e.g. converting a diff-in-seconds to
"N minutes"), use half-up rounding: 2.5 → 3, 2.4 → 2. Do **not** use the
banker's rounding built into some languages.

## Pluralization

- 1 of any unit → singular ("1 minute", "1 hour")
- 0 or 2+ of any unit → plural ("0 seconds", "2 minutes", "5 hours")

## Function: `timeago(timestamp, reference)`

Return a human-readable relative time string. Compute `diff = reference - timestamp`.
Positive diff = past ("N units ago"); negative diff = future ("in N units").

Bucket by absolute-diff seconds (lower bound inclusive, upper exclusive):

| Absolute diff | Output |
|---|---|
| `0 – 44s` | `"just now"` |
| `45 – 89s` | `"1 minute"` |
| `90s – 44min` | `"{n} minutes"` (round half-up) |
| `45 – 89min` | `"1 hour"` |
| `90min – 21h` | `"{n} hours"` |
| `22 – 35h` | `"1 day"` |
| `36h – 25d` | `"{n} days"` |
| `26 – 45d` | `"1 month"` |
| `46d – 319d` | `"{n} months"` (a month = 30 days) |
| `320 – 547d` | `"1 year"` |
| `548d+` | `"{n} years"` (a year = 365 days) |

For past times append `" ago"`. For future times prefix `"in "` (never both).
Identical timestamps → `"just now"`.

## Function: `duration(seconds, options)`

Format a duration (not relative to now).

- `seconds` must be a non-negative finite number; otherwise raise an error.
- `options` is optional. Keys (both optional):
  - `compact` (bool, default false)
  - `max_units` (int, default 2)

Unit sizes:

| Unit | Seconds |
|---|---|
| year | 365 × 86400 |
| month | 30 × 86400 |
| day | 86400 |
| hour | 3600 |
| minute | 60 |
| second | 1 |

- Only show non-zero units.
- Show at most `max_units` largest applicable units.
- The smallest displayed unit is rounded half-up using the leftover seconds
  it should absorb.
- Verbose format joins with `", "`: `"1 hour, 30 minutes"`.
- Compact format uses short suffixes (`y mo d h m s`) joined by spaces:
  `"1h 30m"`.
- `duration(0)` → `"0 seconds"`; `duration(0, {compact: true})` → `"0s"`.

## Function: `parse_duration(text)`

Parse a human-written duration string and return the total in seconds
(integer if the result is a whole number, else float). Raise an error for an
empty string, unparseable input, or a negative result.

Accepted formats (be liberal — any combination):

- Compact: `"2h30m"`, `"2h 30m"`, `"2h, 30m"`, `"1d 2h 30m"`
- Verbose: `"2 hours 30 minutes"`, `"2 hours and 30 minutes"`,
  `"1 day, 2 hours, and 30 minutes"`
- Decimal: `"2.5 hours"`, `"1.5h"`
- Single unit: `"90 minutes"`, `"90m"`, `"90min"`
- Colon notation: `"2:30"` = `h:mm`, `"1:30:00"` = `h:mm:ss`

Unit aliases (case-insensitive):

- seconds: `s sec secs second seconds`
- minutes: `m min mins minute minutes`
- hours: `h hr hrs hour hours`
- days: `d day days`
- weeks: `w wk wks week weeks`

## Function: `human_date(timestamp, reference)`

Return a contextual date string. All comparisons are in UTC days.

| Condition | Output |
|---|---|
| Same day as reference | `"Today"` |
| Reference's previous day | `"Yesterday"` |
| Reference's next day | `"Tomorrow"` |
| 2–6 days before reference | `"Last {weekday}"` (e.g. `"Last Saturday"`) |
| 2–6 days after reference | `"This {weekday}"` (e.g. `"This Wednesday"`) |
| Same calendar year, farther out | `"{Month} {day}"` (e.g. `"March 1"`) |
| Different calendar year | `"{Month} {day}, {year}"` (e.g. `"January 1, 2023"`) |

Weekday names: `Monday Tuesday Wednesday Thursday Friday Saturday Sunday`.
Month names spelled out (`January`, `February`, …).

## Function: `date_range(start, end)`

Format a start/end pair as a smart range. If `start` is after `end`, swap
silently. All comparisons are in UTC days.

| Condition | Output |
|---|---|
| Same day | `"January 15, 2024"` |
| Same month, different days | `"January 15–22, 2024"` (en-dash `–` between days, no spaces) |
| Same year, different months | `"January 15 – February 15, 2024"` (en-dash `–` with spaces) |
| Different years | `"December 28, 2023 – January 15, 2024"` |

The separator between days-in-same-month is an unspaced en-dash `–` (U+2013).
Between months or years it's a spaced en-dash ` – `.

---

## Attribution

This exercise is adapted from Drew Breunig's [`whenwords`](https://github.com/dbreunig/whenwords)
specification (MIT licensed), which describes the library as a spec + tests
with no reference code. The test data below is his `tests.yaml`, translated
mechanically to the language-idiomatic test framework used by this benchmark.
Any deviation from Drew's spec is a bug in this adaptation, not in the
original.
