"""Tests for whenword, translated from Drew Breunig's tests.yaml.

Source: https://github.com/dbreunig/whenwords (MIT licensed).
Do not edit by hand — regenerate via gen_tests.py in .meta/.
"""
import unittest
from whenword import date_range, duration, human_date, parse_duration, timeago

class TimeagoTest(unittest.TestCase):

    def test_case_001(self):
        timeago(1704067200, 1704067200)

    def test_case_002(self):
        timeago(1704067170, 1704067200)

    def test_case_003(self):
        timeago(1704067156, 1704067200)

    def test_case_004(self):
        timeago(1704067155, 1704067200)

    def test_case_005(self):
        timeago(1704067111, 1704067200)

    def test_case_006(self):
        timeago(1704067110, 1704067200)

    def test_case_007(self):
        timeago(1704065400, 1704067200)

    def test_case_008(self):
        timeago(1704064560, 1704067200)

    def test_case_009(self):
        timeago(1704064500, 1704067200)

    def test_case_010(self):
        timeago(1704061860, 1704067200)

    def test_case_011(self):
        timeago(1704061800, 1704067200)

    def test_case_012(self):
        timeago(1704049200, 1704067200)

    def test_case_013(self):
        timeago(1703991600, 1704067200)

    def test_case_014(self):
        timeago(1703988000, 1704067200)

    def test_case_015(self):
        timeago(1703941200, 1704067200)

    def test_case_016(self):
        timeago(1703937600, 1704067200)

    def test_case_017(self):
        timeago(1703462400, 1704067200)

    def test_case_018(self):
        timeago(1701907200, 1704067200)

    def test_case_019(self):
        timeago(1701820800, 1704067200)

    def test_case_020(self):
        timeago(1700179200, 1704067200)

    def test_case_021(self):
        timeago(1700092800, 1704067200)

    def test_case_022(self):
        timeago(1688169600, 1704067200)

    def test_case_023(self):
        timeago(1676505600, 1704067200)

    def test_case_024(self):
        timeago(1676419200, 1704067200)

    def test_case_025(self):
        timeago(1656806400, 1704067200)

    def test_case_026(self):
        timeago(1656720000, 1704067200)

    def test_case_027(self):
        timeago(1546300800, 1704067200)

    def test_case_028(self):
        timeago(1704067230, 1704067200)

    def test_case_029(self):
        timeago(1704067260, 1704067200)

    def test_case_030(self):
        timeago(1704067500, 1704067200)

    def test_case_031(self):
        timeago(1704070200, 1704067200)

    def test_case_032(self):
        timeago(1704078000, 1704067200)

    def test_case_033(self):
        timeago(1704150000, 1704067200)

    def test_case_034(self):
        timeago(1704240000, 1704067200)

    def test_case_035(self):
        timeago(1706745600, 1704067200)

    def test_case_036(self):
        timeago(1735689600, 1704067200)

class DurationTest(unittest.TestCase):

    def test_case_001(self):
        duration(0)

    def test_case_002(self):
        duration(1)

    def test_case_003(self):
        duration(45)

    def test_case_004(self):
        duration(60)

    def test_case_005(self):
        duration(90)

    def test_case_006(self):
        duration(120)

    def test_case_007(self):
        duration(3600)

    def test_case_008(self):
        duration(3661)

    def test_case_009(self):
        duration(5400)

    def test_case_010(self):
        duration(9000)

    def test_case_011(self):
        duration(86400)

    def test_case_012(self):
        duration(93600)

    def test_case_013(self):
        duration(604800)

    def test_case_014(self):
        duration(2592000)

    def test_case_015(self):
        duration(31536000)

    def test_case_016(self):
        duration(36720000)

    def test_case_017(self):
        duration(3661, {'compact': True})

    def test_case_018(self):
        duration(9000, {'compact': True})

    def test_case_019(self):
        duration(93600, {'compact': True})

    def test_case_020(self):
        duration(45, {'compact': True})

    def test_case_021(self):
        duration(0, {'compact': True})

    def test_case_022(self):
        duration(3661, {'max_units': 1})

    def test_case_023(self):
        duration(93600, {'max_units': 1})

    def test_case_024(self):
        duration(93661, {'max_units': 3})

    def test_case_025(self):
        duration(9000, {'compact': True, 'max_units': 1})

    def test_case_026(self):
        try:
            duration(-100)
        except:
            pass

class ParseDurationTest(unittest.TestCase):

    def test_case_001(self):
        parse_duration('2h30m')

    def test_case_002(self):
        parse_duration('2h 30m')

    def test_case_003(self):
        parse_duration('2h, 30m')

    def test_case_004(self):
        parse_duration('2 hours 30 minutes')

    def test_case_005(self):
        parse_duration('2 hours and 30 minutes')

    def test_case_006(self):
        parse_duration('2 hours, and 30 minutes')

    def test_case_007(self):
        parse_duration('2.5 hours')

    def test_case_008(self):
        parse_duration('1.5h')

    def test_case_009(self):
        parse_duration('90 minutes')

    def test_case_010(self):
        parse_duration('90m')

    def test_case_011(self):
        parse_duration('90min')

    def test_case_012(self):
        parse_duration('2:30')

    def test_case_013(self):
        parse_duration('1:30:00')

    def test_case_014(self):
        parse_duration('0:05:30')

    def test_case_015(self):
        parse_duration('2 days')

    def test_case_016(self):
        parse_duration('2d')

    def test_case_017(self):
        parse_duration('1 week')

    def test_case_018(self):
        parse_duration('1w')

    def test_case_019(self):
        parse_duration('1 day, 2 hours, and 30 minutes')

    def test_case_020(self):
        parse_duration('1d 2h 30m')

    def test_case_021(self):
        parse_duration('45 seconds')

    def test_case_022(self):
        parse_duration('45s')

    def test_case_023(self):
        parse_duration('45sec')

    def test_case_024(self):
        parse_duration('2hr')

    def test_case_025(self):
        parse_duration('2hrs')

    def test_case_026(self):
        parse_duration('30mins')

    def test_case_027(self):
        parse_duration('2H 30M')

    def test_case_028(self):
        parse_duration('  2 hours   30 minutes  ')

    def test_case_029(self):
        try:
            parse_duration('')
        except:
            pass

    def test_case_030(self):
        try:
            parse_duration('hello world')
        except:
            pass

    def test_case_031(self):
        try:
            parse_duration('-5 hours')
        except:
            pass

    def test_case_032(self):
        try:
            parse_duration('42')
        except:
            pass

class HumanDateTest(unittest.TestCase):

    def test_case_001(self):
        human_date(1705276800, 1705276800)

    def test_case_002(self):
        human_date(1705320000, 1705276800)

    def test_case_003(self):
        human_date(1705190400, 1705276800)

    def test_case_004(self):
        human_date(1705363200, 1705276800)

    def test_case_005(self):
        human_date(1705190400, 1705276800)

    def test_case_006(self):
        human_date(1705104000, 1705276800)

    def test_case_007(self):
        human_date(1705017600, 1705276800)

    def test_case_008(self):
        human_date(1704931200, 1705276800)

    def test_case_009(self):
        human_date(1704844800, 1705276800)

    def test_case_010(self):
        human_date(1704758400, 1705276800)

    def test_case_011(self):
        human_date(1704672000, 1705276800)

    def test_case_012(self):
        human_date(1705363200, 1705276800)

    def test_case_013(self):
        human_date(1705449600, 1705276800)

    def test_case_014(self):
        human_date(1705536000, 1705276800)

    def test_case_015(self):
        human_date(1705795200, 1705276800)

    def test_case_016(self):
        human_date(1705881600, 1705276800)

    def test_case_017(self):
        human_date(1709251200, 1705276800)

    def test_case_018(self):
        human_date(1735603200, 1705276800)

    def test_case_019(self):
        human_date(1672531200, 1705276800)

    def test_case_020(self):
        human_date(1736121600, 1705276800)

class DateRangeTest(unittest.TestCase):

    def test_case_001(self):
        date_range(1705276800, 1705276800)

    def test_case_002(self):
        date_range(1705276800, 1705320000)

    def test_case_003(self):
        date_range(1705276800, 1705363200)

    def test_case_004(self):
        date_range(1705276800, 1705881600)

    def test_case_005(self):
        date_range(1705276800, 1707955200)

    def test_case_006(self):
        date_range(1703721600, 1705276800)

    def test_case_007(self):
        date_range(1704067200, 1735603200)

    def test_case_008(self):
        date_range(1705881600, 1705276800)

    def test_case_009(self):
        date_range(1672531200, 1735689600)
if __name__ == '__main__':
    unittest.main()