#include "wordy.h"
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_just_a_number") {
    REQUIRE(wordy::answer("What is 5?") == 5);
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_just_a_zero") {
    REQUIRE(wordy::answer("What is 0?") == 0);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_just_a_negative_number") {
    REQUIRE(wordy::answer("What is -123?") == -123);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_addition") {
    REQUIRE(wordy::answer("What is 1 plus 1?") == 2);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_addition_with_a_left_hand_zero") {
    REQUIRE(wordy::answer("What is 0 plus 2?") == 2);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_addition_with_a_right_hand_zero") {
    REQUIRE(wordy::answer("What is 3 plus 0?") == 3);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_more_addition") {
    REQUIRE(wordy::answer("What is 53 plus 2?") == 55);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_addition_with_negative_numbers") {
    REQUIRE(wordy::answer("What is -1 plus -10?") == -11);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_large_addition") {
    REQUIRE(wordy::answer("What is 123 plus 45678?") == 45801);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_subtraction") {
    REQUIRE(wordy::answer("What is 4 minus -12?") == 16);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_multiplication") {
    REQUIRE(wordy::answer("What is -3 multiplied by 25?") == -75);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_division") {
    REQUIRE(wordy::answer("What is 33 divided by -3?") == -11);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_multiple_additions") {
    REQUIRE(wordy::answer("What is 1 plus 1 plus 1?") == 3);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_addition_and_subtraction") {
    REQUIRE(wordy::answer("What is 1 plus 5 minus -2?") == 8);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_multiple_subtraction") {
    REQUIRE(wordy::answer("What is 20 minus 4 minus 13?") == 3);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_subtraction_then_addition") {
    REQUIRE(wordy::answer("What is 17 minus 6 plus 3?") == 14);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_multiple_multiplication") {
    REQUIRE(wordy::answer("What is 2 multiplied by -2 multiplied by 3?") == -12);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_addition_and_multiplication") {
    REQUIRE(wordy::answer("What is -3 plus 7 multiplied by -2?") == -8);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_019_multiple_division") {
    REQUIRE(wordy::answer("What is -12 divided by 2 divided by -3?") == 2);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_020_unknown_operation") {
    REQUIRE_THROWS(wordy::answer("What is 52 cubed?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_021_non_math_question") {
    REQUIRE_THROWS(wordy::answer("Who is the President of the United States?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_022_reject_problem_missing_an_operand") {
    REQUIRE_THROWS(wordy::answer("What is 1 plus?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_023_reject_problem_with_no_operands_or_operators") {
    REQUIRE_THROWS(wordy::answer("What is?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_024_reject_two_operations_in_a_row") {
    REQUIRE_THROWS(wordy::answer("What is 1 plus plus 2?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_025_reject_two_numbers_in_a_row") {
    REQUIRE_THROWS(wordy::answer("What is 1 plus 2 1?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_026_reject_postfix_notation") {
    REQUIRE_THROWS(wordy::answer("What is 1 2 plus?"));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_027_reject_prefix_notation") {
    REQUIRE_THROWS(wordy::answer("What is plus 1 2?"));
}
#endif
