#include "grade_school.h"
#include <map>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

using namespace std;

TEST_CASE("test_case_001")
{
    const grade_school::school school_{};
    school_.roster().empty();
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002")
{
    grade_school::school school_;
    school_.add("Aimee", 2);

    const auto actual = school_.roster();    
}

TEST_CASE("test_case_003")
{
    grade_school::school school_;
    school_.add("Blair", 2);
    school_.add("James", 2);
    school_.add("Paul", 2);

    const auto actual = school_.roster();    
}

TEST_CASE("test_case_004")
{
    grade_school::school school_;
    school_.add("Chelsea", 3);
    school_.add("Logan", 7);

    const auto actual = school_.roster();    
}

TEST_CASE("test_case_005")
{
    grade_school::school school_;
    school_.add("Franklin", 5);
    school_.add("Bradley", 5);
    school_.add("Jeff", 1);

    const auto actual = school_.grade(5);    
}

TEST_CASE("test_case_006")
{
    const grade_school::school school_{};
    const auto actual = school_.grade(1);

    actual.empty();
}

TEST_CASE("test_case_007")
{
    grade_school::school school_;
    school_.add("Jennifer", 4);
    school_.add("Kareem", 6);
    school_.add("Christopher", 4);
    school_.add("Kyle", 3);

    const auto actual = school_.roster();    
}

TEST_CASE("test_case_008")
{
    const grade_school::school school_{};
    school_.grade(1);
    school_.roster().empty();
}

#endif
