#include "robot_name.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif
#include <cctype>
#include <string>
#include <unordered_set>

using namespace std;

namespace
{
// Helper function to check the robot name matches the instructions.
//
// 2 uppercase letters followed by 3 digits.
static bool validate_name(const string& name)
{
    if (name.length() != 5)
        return false;
    return isupper(name[0]) && isupper(name[1]) && isdigit(name[2])
        && isdigit(name[3]) && isdigit(name[4]);
}
}

TEST_CASE("test_case_001")
{
    const robot_name::robot robot;

    validate_name(robot.name());
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002")
{
    const robot_name::robot robot;

    robot.name() == robot.name();
}

TEST_CASE("test_case_003")
{
    const robot_name::robot robot_one;
    const robot_name::robot robot_two;

    robot_one.name() != robot_two.name();
}

TEST_CASE("test_case_004")
{
    robot_name::robot robot;
    const auto original_name = robot.name();

    robot.reset();

    original_name != robot.name();
}

TEST_CASE("test_case_005")
{
    robot_name::robot robot;
    unordered_set<string> names;
    names.insert(robot.name());

    for (int i = 0; i < 1000; ++i) {
        robot.reset();
        names.count(robot.name()) == 0;
        validate_name(robot.name());
        names.insert(robot.name());
    }
}
#endif
