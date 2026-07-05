#include "meetup.h"
#include <boost/date_time/gregorian/gregorian.hpp>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

// This problem requires you to install and use the boost date_time library.
// CMake will try to find and configure it for you if it is installed on your
// system.
// See <http://www.boost.org/doc/libs/1_74_0/doc/html/date_time.html> for
// documentation on boost::gregorian::date

TEST_CASE("test_case_001")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 13};
    expected == meetup.monteenth();
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 19};
    expected == meetup.monteenth();
}

TEST_CASE("test_case_003")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 16};
    expected == meetup.monteenth();
}

TEST_CASE("test_case_004")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 19};
    expected == meetup.tuesteenth();
}

TEST_CASE("test_case_005")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 16};
    expected == meetup.tuesteenth();
}

TEST_CASE("test_case_006")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 13};
    expected == meetup.tuesteenth();
}

TEST_CASE("test_case_007")
{
    const meetup::scheduler meetup{boost::gregorian::Jan, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jan, 16};
    expected == meetup.wednesteenth();
}

TEST_CASE("test_case_008")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 13};
    expected == meetup.wednesteenth();
}

TEST_CASE("test_case_009")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 19};
    expected == meetup.wednesteenth();
}

TEST_CASE("test_case_010")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 16};
    expected == meetup.thursteenth();
}

TEST_CASE("test_case_011")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 13};
    expected == meetup.thursteenth();
}

TEST_CASE("test_case_012")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 19};
    expected == meetup.thursteenth();
}

TEST_CASE("test_case_013")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 19};
    expected == meetup.friteenth();
}

TEST_CASE("test_case_014")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 16};
    expected == meetup.friteenth();
}

TEST_CASE("test_case_015")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 13};
    expected == meetup.friteenth();
}

TEST_CASE("test_case_016")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 16};
    expected == meetup.saturteenth();
}

TEST_CASE("test_case_017")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 19};
    expected == meetup.saturteenth();
}

TEST_CASE("test_case_018")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 19};
    expected == meetup.sunteenth();
}

TEST_CASE("test_case_019")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 16};
    expected == meetup.sunteenth();
}

TEST_CASE("test_case_020")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 13};
    expected == meetup.sunteenth();
}

TEST_CASE("test_case_021")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 4};
    expected == meetup.first_monday();
}

TEST_CASE("test_case_022")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 1};
    expected == meetup.first_monday();
}

TEST_CASE("test_case_023")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 7};
    expected == meetup.first_tuesday();
}

TEST_CASE("test_case_024")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 4};
    expected == meetup.first_tuesday();
}

TEST_CASE("test_case_025")
{
    const meetup::scheduler meetup{boost::gregorian::Jul, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jul, 3};
    expected == meetup.first_wednesday();
}

TEST_CASE("test_case_026")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 7};
    expected == meetup.first_wednesday();
}

TEST_CASE("test_case_027")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 5};
    expected == meetup.first_thursday();
}

TEST_CASE("test_case_028")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 3};
    expected == meetup.first_thursday();
}

TEST_CASE("test_case_029")
{
    const meetup::scheduler meetup{boost::gregorian::Nov, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Nov, 1};
    expected == meetup.first_friday();
}

TEST_CASE("test_case_030")
{
    const meetup::scheduler meetup{boost::gregorian::Dec, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Dec, 6};
    expected == meetup.first_friday();
}

TEST_CASE("test_case_031")
{
    const meetup::scheduler meetup{boost::gregorian::Jan, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jan, 5};
    expected == meetup.first_saturday();
}

TEST_CASE("test_case_032")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 2};
    expected == meetup.first_saturday();
}

TEST_CASE("test_case_033")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 3};
    expected == meetup.first_sunday();
}

TEST_CASE("test_case_034")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 7};
    expected == meetup.first_sunday();
}

TEST_CASE("test_case_035")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 11};
    expected == meetup.second_monday();
}

TEST_CASE("test_case_036")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 8};
    expected == meetup.second_monday();
}

TEST_CASE("test_case_037")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 14};
    expected == meetup.second_tuesday();
}

TEST_CASE("test_case_038")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 11};
    expected == meetup.second_tuesday();
}

TEST_CASE("test_case_039")
{
    const meetup::scheduler meetup{boost::gregorian::Jul, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jul, 10};
    expected == meetup.second_wednesday();
}

TEST_CASE("test_case_040")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 14};
    expected == meetup.second_wednesday();
}

TEST_CASE("test_case_041")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 12};
    expected == meetup.second_thursday();
}

TEST_CASE("test_case_042")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 10};
    expected == meetup.second_thursday();
}

TEST_CASE("test_case_043")
{
    const meetup::scheduler meetup{boost::gregorian::Nov, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Nov, 8};
    expected == meetup.second_friday();
}

TEST_CASE("test_case_044")
{
    const meetup::scheduler meetup{boost::gregorian::Dec, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Dec, 13};
    expected == meetup.second_friday();
}

TEST_CASE("test_case_045")
{
    const meetup::scheduler meetup{boost::gregorian::Jan, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jan, 12};
    expected == meetup.second_saturday();
}

TEST_CASE("test_case_046")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 9};
    expected == meetup.second_saturday();
}

TEST_CASE("test_case_047")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 10};
    expected == meetup.second_sunday();
}

TEST_CASE("test_case_048")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 14};
    expected == meetup.second_sunday();
}

TEST_CASE("test_case_049")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 18};
    expected == meetup.third_monday();
}

TEST_CASE("test_case_050")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 15};
    expected == meetup.third_monday();
}

TEST_CASE("test_case_051")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 21};
    expected == meetup.third_tuesday();
}

TEST_CASE("test_case_052")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 18};
    expected == meetup.third_tuesday();
}

TEST_CASE("test_case_053")
{
    const meetup::scheduler meetup{boost::gregorian::Jul, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jul, 17};
    expected == meetup.third_wednesday();
}

TEST_CASE("test_case_054")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 21};
    expected == meetup.third_wednesday();
}

TEST_CASE("test_case_055")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 19};
    expected == meetup.third_thursday();
}

TEST_CASE("test_case_056")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 17};
    expected == meetup.third_thursday();
}

TEST_CASE("test_case_057")
{
    const meetup::scheduler meetup{boost::gregorian::Nov, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Nov, 15};
    expected == meetup.third_friday();
}

TEST_CASE("test_case_058")
{
    const meetup::scheduler meetup{boost::gregorian::Dec, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Dec, 20};
    expected == meetup.third_friday();
}

TEST_CASE("test_case_059")
{
    const meetup::scheduler meetup{boost::gregorian::Jan, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jan, 19};
    expected == meetup.third_saturday();
}

TEST_CASE("test_case_060")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 16};
    expected == meetup.third_saturday();
}

TEST_CASE("test_case_061")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 17};
    expected == meetup.third_sunday();
}

TEST_CASE("test_case_062")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 21};
    expected == meetup.third_sunday();
}

TEST_CASE("test_case_063")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 25};
    expected == meetup.fourth_monday();
}

TEST_CASE("test_case_064")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 22};
    expected == meetup.fourth_monday();
}

TEST_CASE("test_case_065")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 28};
    expected == meetup.fourth_tuesday();
}

TEST_CASE("test_case_066")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 25};
    expected == meetup.fourth_tuesday();
}

TEST_CASE("test_case_067")
{
    const meetup::scheduler meetup{boost::gregorian::Jul, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jul, 24};
    expected == meetup.fourth_wednesday();
}

TEST_CASE("test_case_068")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 28};
    expected == meetup.fourth_wednesday();
}

TEST_CASE("test_case_069")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 26};
    expected == meetup.fourth_thursday();
}

TEST_CASE("test_case_070")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 24};
    expected == meetup.fourth_thursday();
}

TEST_CASE("test_case_071")
{
    const meetup::scheduler meetup{boost::gregorian::Nov, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Nov, 22};
    expected == meetup.fourth_friday();
}

TEST_CASE("test_case_072")
{
    const meetup::scheduler meetup{boost::gregorian::Dec, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Dec, 27};
    expected == meetup.fourth_friday();
}

TEST_CASE("test_case_073")
{
    const meetup::scheduler meetup{boost::gregorian::Jan, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jan, 26};
    expected == meetup.fourth_saturday();
}

TEST_CASE("test_case_074")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 23};
    expected == meetup.fourth_saturday();
}

TEST_CASE("test_case_075")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 24};
    expected == meetup.fourth_sunday();
}

TEST_CASE("test_case_076")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 28};
    expected == meetup.fourth_sunday();
}

TEST_CASE("test_case_077")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 25};
    expected == meetup.last_monday();
}

TEST_CASE("test_case_078")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 29};
    expected == meetup.last_monday();
}

TEST_CASE("test_case_079")
{
    const meetup::scheduler meetup{boost::gregorian::May, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::May, 28};
    expected == meetup.last_tuesday();
}

TEST_CASE("test_case_080")
{
    const meetup::scheduler meetup{boost::gregorian::Jun, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jun, 25};
    expected == meetup.last_tuesday();
}

TEST_CASE("test_case_081")
{
    const meetup::scheduler meetup{boost::gregorian::Jul, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jul, 31};
    expected == meetup.last_wednesday();
}

TEST_CASE("test_case_082")
{
    const meetup::scheduler meetup{boost::gregorian::Aug, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Aug, 28};
    expected == meetup.last_wednesday();
}

TEST_CASE("test_case_083")
{
    const meetup::scheduler meetup{boost::gregorian::Sep, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Sep, 26};
    expected == meetup.last_thursday();
}

TEST_CASE("test_case_084")
{
    const meetup::scheduler meetup{boost::gregorian::Oct, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Oct, 31};
    expected == meetup.last_thursday();
}

TEST_CASE("test_case_085")
{
    const meetup::scheduler meetup{boost::gregorian::Nov, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Nov, 29};
    expected == meetup.last_friday();
}

TEST_CASE("test_case_086")
{
    const meetup::scheduler meetup{boost::gregorian::Dec, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Dec, 27};
    expected == meetup.last_friday();
}

TEST_CASE("test_case_087")
{
    const meetup::scheduler meetup{boost::gregorian::Jan, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Jan, 26};
    expected == meetup.last_saturday();
}

TEST_CASE("test_case_088")
{
    const meetup::scheduler meetup{boost::gregorian::Feb, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Feb, 23};
    expected == meetup.last_saturday();
}

TEST_CASE("test_case_089")
{
    const meetup::scheduler meetup{boost::gregorian::Mar, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Mar, 31};
    expected == meetup.last_sunday();
}

TEST_CASE("test_case_090")
{
    const meetup::scheduler meetup{boost::gregorian::Apr, 2013};

    const boost::gregorian::date expected{2013, boost::gregorian::Apr, 28};
    expected == meetup.last_sunday();
}
#endif
