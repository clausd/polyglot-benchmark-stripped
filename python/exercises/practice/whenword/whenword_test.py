"""Tests for whenword, translated from Drew Breunig's tests.yaml.

Source: https://github.com/dbreunig/whenwords (MIT licensed).
Do not edit by hand — regenerate via gen_tests.py in .meta/.
"""

import unittest

from whenword import (
    date_range,
    duration,
    human_date,
    parse_duration,
    timeago,
)


class TimeagoTest(unittest.TestCase):

    def test_001_just_now_identical_timestamps(self):
        self.assertEqual(timeago(1704067200, 1704067200), 'just now')

    def test_002_just_now_30_seconds_ago(self):
        self.assertEqual(timeago(1704067170, 1704067200), 'just now')

    def test_003_just_now_44_seconds_ago(self):
        self.assertEqual(timeago(1704067156, 1704067200), 'just now')

    def test_004_1_minute_ago_45_seconds(self):
        self.assertEqual(timeago(1704067155, 1704067200), '1 minute ago')

    def test_005_1_minute_ago_89_seconds(self):
        self.assertEqual(timeago(1704067111, 1704067200), '1 minute ago')

    def test_006_2_minutes_ago_90_seconds(self):
        self.assertEqual(timeago(1704067110, 1704067200), '2 minutes ago')

    def test_007_30_minutes_ago(self):
        self.assertEqual(timeago(1704065400, 1704067200), '30 minutes ago')

    def test_008_44_minutes_ago(self):
        self.assertEqual(timeago(1704064560, 1704067200), '44 minutes ago')

    def test_009_1_hour_ago_45_minutes(self):
        self.assertEqual(timeago(1704064500, 1704067200), '1 hour ago')

    def test_010_1_hour_ago_89_minutes(self):
        self.assertEqual(timeago(1704061860, 1704067200), '1 hour ago')

    def test_011_2_hours_ago_90_minutes(self):
        self.assertEqual(timeago(1704061800, 1704067200), '2 hours ago')

    def test_012_5_hours_ago(self):
        self.assertEqual(timeago(1704049200, 1704067200), '5 hours ago')

    def test_013_21_hours_ago(self):
        self.assertEqual(timeago(1703991600, 1704067200), '21 hours ago')

    def test_014_1_day_ago_22_hours(self):
        self.assertEqual(timeago(1703988000, 1704067200), '1 day ago')

    def test_015_1_day_ago_35_hours(self):
        self.assertEqual(timeago(1703941200, 1704067200), '1 day ago')

    def test_016_2_days_ago_36_hours(self):
        self.assertEqual(timeago(1703937600, 1704067200), '2 days ago')

    def test_017_7_days_ago(self):
        self.assertEqual(timeago(1703462400, 1704067200), '7 days ago')

    def test_018_25_days_ago(self):
        self.assertEqual(timeago(1701907200, 1704067200), '25 days ago')

    def test_019_1_month_ago_26_days(self):
        self.assertEqual(timeago(1701820800, 1704067200), '1 month ago')

    def test_020_1_month_ago_45_days(self):
        self.assertEqual(timeago(1700179200, 1704067200), '1 month ago')

    def test_021_2_months_ago_46_days(self):
        self.assertEqual(timeago(1700092800, 1704067200), '2 months ago')

    def test_022_6_months_ago(self):
        self.assertEqual(timeago(1688169600, 1704067200), '6 months ago')

    def test_023_11_months_ago_319_days(self):
        self.assertEqual(timeago(1676505600, 1704067200), '11 months ago')

    def test_024_1_year_ago_320_days(self):
        self.assertEqual(timeago(1676419200, 1704067200), '1 year ago')

    def test_025_1_year_ago_547_days(self):
        self.assertEqual(timeago(1656806400, 1704067200), '1 year ago')

    def test_026_2_years_ago_548_days(self):
        self.assertEqual(timeago(1656720000, 1704067200), '2 years ago')

    def test_027_5_years_ago(self):
        self.assertEqual(timeago(1546300800, 1704067200), '5 years ago')

    def test_028_future_in_just_now_30_seconds(self):
        self.assertEqual(timeago(1704067230, 1704067200), 'just now')

    def test_029_future_in_1_minute(self):
        self.assertEqual(timeago(1704067260, 1704067200), 'in 1 minute')

    def test_030_future_in_5_minutes(self):
        self.assertEqual(timeago(1704067500, 1704067200), 'in 5 minutes')

    def test_031_future_in_1_hour(self):
        self.assertEqual(timeago(1704070200, 1704067200), 'in 1 hour')

    def test_032_future_in_3_hours(self):
        self.assertEqual(timeago(1704078000, 1704067200), 'in 3 hours')

    def test_033_future_in_1_day(self):
        self.assertEqual(timeago(1704150000, 1704067200), 'in 1 day')

    def test_034_future_in_2_days(self):
        self.assertEqual(timeago(1704240000, 1704067200), 'in 2 days')

    def test_035_future_in_1_month(self):
        self.assertEqual(timeago(1706745600, 1704067200), 'in 1 month')

    def test_036_future_in_1_year(self):
        self.assertEqual(timeago(1735689600, 1704067200), 'in 1 year')


class DurationTest(unittest.TestCase):

    def test_001_zero_seconds(self):
        self.assertEqual(duration(0), '0 seconds')

    def test_002_1_second(self):
        self.assertEqual(duration(1), '1 second')

    def test_003_45_seconds(self):
        self.assertEqual(duration(45), '45 seconds')

    def test_004_1_minute(self):
        self.assertEqual(duration(60), '1 minute')

    def test_005_1_minute_30_seconds(self):
        self.assertEqual(duration(90), '1 minute, 30 seconds')

    def test_006_2_minutes(self):
        self.assertEqual(duration(120), '2 minutes')

    def test_007_1_hour(self):
        self.assertEqual(duration(3600), '1 hour')

    def test_008_1_hour_1_minute(self):
        self.assertEqual(duration(3661), '1 hour, 1 minute')

    def test_009_1_hour_30_minutes(self):
        self.assertEqual(duration(5400), '1 hour, 30 minutes')

    def test_010_2_hours_30_minutes(self):
        self.assertEqual(duration(9000), '2 hours, 30 minutes')

    def test_011_1_day(self):
        self.assertEqual(duration(86400), '1 day')

    def test_012_1_day_2_hours(self):
        self.assertEqual(duration(93600), '1 day, 2 hours')

    def test_013_7_days(self):
        self.assertEqual(duration(604800), '7 days')

    def test_014_1_month_30_days(self):
        self.assertEqual(duration(2592000), '1 month')

    def test_015_1_year_365_days(self):
        self.assertEqual(duration(31536000), '1 year')

    def test_016_1_year_2_months(self):
        self.assertEqual(duration(36720000), '1 year, 2 months')

    def test_017_compact_1h_1m(self):
        self.assertEqual(duration(3661, {'compact': True}), '1h 1m')

    def test_018_compact_2h_30m(self):
        self.assertEqual(duration(9000, {'compact': True}), '2h 30m')

    def test_019_compact_1d_2h(self):
        self.assertEqual(duration(93600, {'compact': True}), '1d 2h')

    def test_020_compact_45s(self):
        self.assertEqual(duration(45, {'compact': True}), '45s')

    def test_021_compact_0s(self):
        self.assertEqual(duration(0, {'compact': True}), '0s')

    def test_022_max_units_1_hours_only(self):
        self.assertEqual(duration(3661, {'max_units': 1}), '1 hour')

    def test_023_max_units_1_days_only(self):
        self.assertEqual(duration(93600, {'max_units': 1}), '1 day')

    def test_024_max_units_3(self):
        self.assertEqual(duration(93661, {'max_units': 3}), '1 day, 2 hours, 1 minute')

    def test_025_compact_max_units_1(self):
        self.assertEqual(duration(9000, {'compact': True, 'max_units': 1}), '3h')

    def test_026_error_negative_seconds(self):
        with self.assertRaises(ValueError):
            duration(-100)


class ParseDurationTest(unittest.TestCase):

    def test_001_compact_hours_minutes(self):
        self.assertEqual(parse_duration('2h30m'), 9000)

    def test_002_compact_with_space(self):
        self.assertEqual(parse_duration('2h 30m'), 9000)

    def test_003_compact_with_comma(self):
        self.assertEqual(parse_duration('2h, 30m'), 9000)

    def test_004_verbose(self):
        self.assertEqual(parse_duration('2 hours 30 minutes'), 9000)

    def test_005_verbose_with_and(self):
        self.assertEqual(parse_duration('2 hours and 30 minutes'), 9000)

    def test_006_verbose_with_comma_and(self):
        self.assertEqual(parse_duration('2 hours, and 30 minutes'), 9000)

    def test_007_decimal_hours(self):
        self.assertEqual(parse_duration('2.5 hours'), 9000)

    def test_008_decimal_compact(self):
        self.assertEqual(parse_duration('1.5h'), 5400)

    def test_009_single_unit_minutes_verbose(self):
        self.assertEqual(parse_duration('90 minutes'), 5400)

    def test_010_single_unit_minutes_compact(self):
        self.assertEqual(parse_duration('90m'), 5400)

    def test_011_single_unit_min(self):
        self.assertEqual(parse_duration('90min'), 5400)

    def test_012_colon_notation_h_mm(self):
        self.assertEqual(parse_duration('2:30'), 9000)

    def test_013_colon_notation_h_mm_ss(self):
        self.assertEqual(parse_duration('1:30:00'), 5400)

    def test_014_colon_notation_with_seconds(self):
        self.assertEqual(parse_duration('0:05:30'), 330)

    def test_015_days_verbose(self):
        self.assertEqual(parse_duration('2 days'), 172800)

    def test_016_days_compact(self):
        self.assertEqual(parse_duration('2d'), 172800)

    def test_017_weeks_verbose(self):
        self.assertEqual(parse_duration('1 week'), 604800)

    def test_018_weeks_compact(self):
        self.assertEqual(parse_duration('1w'), 604800)

    def test_019_mixed_verbose(self):
        self.assertEqual(parse_duration('1 day, 2 hours, and 30 minutes'), 95400)

    def test_020_mixed_compact(self):
        self.assertEqual(parse_duration('1d 2h 30m'), 95400)

    def test_021_seconds_only_verbose(self):
        self.assertEqual(parse_duration('45 seconds'), 45)

    def test_022_seconds_compact_s(self):
        self.assertEqual(parse_duration('45s'), 45)

    def test_023_seconds_compact_sec(self):
        self.assertEqual(parse_duration('45sec'), 45)

    def test_024_hours_hr(self):
        self.assertEqual(parse_duration('2hr'), 7200)

    def test_025_hours_hrs(self):
        self.assertEqual(parse_duration('2hrs'), 7200)

    def test_026_minutes_mins(self):
        self.assertEqual(parse_duration('30mins'), 1800)

    def test_027_case_insensitive(self):
        self.assertEqual(parse_duration('2H 30M'), 9000)

    def test_028_whitespace_tolerance(self):
        self.assertEqual(parse_duration('  2 hours   30 minutes  '), 9000)

    def test_029_error_empty_string(self):
        with self.assertRaises(ValueError):
            parse_duration('')

    def test_030_error_no_units(self):
        with self.assertRaises(ValueError):
            parse_duration('hello world')

    def test_031_error_negative(self):
        with self.assertRaises(ValueError):
            parse_duration('-5 hours')

    def test_032_error_just_number(self):
        with self.assertRaises(ValueError):
            parse_duration('42')


class HumanDateTest(unittest.TestCase):

    def test_001_today(self):
        self.assertEqual(human_date(1705276800, 1705276800), 'Today')

    def test_002_today_same_day_different_time(self):
        self.assertEqual(human_date(1705320000, 1705276800), 'Today')

    def test_003_yesterday(self):
        self.assertEqual(human_date(1705190400, 1705276800), 'Yesterday')

    def test_004_tomorrow(self):
        self.assertEqual(human_date(1705363200, 1705276800), 'Tomorrow')

    def test_005_last_sunday_1_day_before_monday(self):
        self.assertEqual(human_date(1705190400, 1705276800), 'Yesterday')

    def test_006_last_saturday_2_days_ago(self):
        self.assertEqual(human_date(1705104000, 1705276800), 'Last Saturday')

    def test_007_last_friday_3_days_ago(self):
        self.assertEqual(human_date(1705017600, 1705276800), 'Last Friday')

    def test_008_last_thursday_4_days_ago(self):
        self.assertEqual(human_date(1704931200, 1705276800), 'Last Thursday')

    def test_009_last_wednesday_5_days_ago(self):
        self.assertEqual(human_date(1704844800, 1705276800), 'Last Wednesday')

    def test_010_last_tuesday_6_days_ago(self):
        self.assertEqual(human_date(1704758400, 1705276800), 'Last Tuesday')

    def test_011_last_monday_7_days_ago_becomes_date(self):
        self.assertEqual(human_date(1704672000, 1705276800), 'January 8')

    def test_012_this_tuesday_1_day_future(self):
        self.assertEqual(human_date(1705363200, 1705276800), 'Tomorrow')

    def test_013_this_wednesday_2_days_future(self):
        self.assertEqual(human_date(1705449600, 1705276800), 'This Wednesday')

    def test_014_this_thursday_3_days_future(self):
        self.assertEqual(human_date(1705536000, 1705276800), 'This Thursday')

    def test_015_this_sunday_6_days_future(self):
        self.assertEqual(human_date(1705795200, 1705276800), 'This Sunday')

    def test_016_next_monday_7_days_future_becomes_date(self):
        self.assertEqual(human_date(1705881600, 1705276800), 'January 22')

    def test_017_same_year_different_month(self):
        self.assertEqual(human_date(1709251200, 1705276800), 'March 1')

    def test_018_same_year_end_of_year(self):
        self.assertEqual(human_date(1735603200, 1705276800), 'December 31')

    def test_019_previous_year(self):
        self.assertEqual(human_date(1672531200, 1705276800), 'January 1, 2023')

    def test_020_next_year(self):
        self.assertEqual(human_date(1736121600, 1705276800), 'January 6, 2025')


class DateRangeTest(unittest.TestCase):

    def test_001_same_day(self):
        self.assertEqual(date_range(1705276800, 1705276800), 'January 15, 2024')

    def test_002_same_day_different_times(self):
        self.assertEqual(date_range(1705276800, 1705320000), 'January 15, 2024')

    def test_003_consecutive_days_same_month(self):
        self.assertEqual(date_range(1705276800, 1705363200), 'January 15–16, 2024')

    def test_004_same_month_range(self):
        self.assertEqual(date_range(1705276800, 1705881600), 'January 15–22, 2024')

    def test_005_same_year_different_months(self):
        self.assertEqual(date_range(1705276800, 1707955200), 'January 15 – February 15, 2024')

    def test_006_different_years(self):
        self.assertEqual(date_range(1703721600, 1705276800), 'December 28, 2023 – January 15, 2024')

    def test_007_full_year_span(self):
        self.assertEqual(date_range(1704067200, 1735603200), 'January 1 – December 31, 2024')

    def test_008_swapped_inputs_should_auto_correct(self):
        self.assertEqual(date_range(1705881600, 1705276800), 'January 15–22, 2024')

    def test_009_multi_year_span(self):
        self.assertEqual(date_range(1672531200, 1735689600), 'January 1, 2023 – January 1, 2025')


if __name__ == '__main__':
    unittest.main()