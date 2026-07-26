#include "bowling.h"
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_should_be_able_to_score_a_game_with_all_zeros") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 0);
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_should_be_able_to_score_a_game_with_no_strikes_or_spares") {
    bowling::Game g; for (int r : std::vector<int>{3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6}) g.roll(r);
    REQUIRE(g.score() == 90);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_a_spare_followed_by_zeros_is_worth_ten_points") {
    bowling::Game g; for (int r : std::vector<int>{6, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 10);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_points_scored_in_the_roll_after_a_spare_are_counted_twice") {
    bowling::Game g; for (int r : std::vector<int>{6, 4, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 16);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_consecutive_spares_each_get_a_one_roll_bonus") {
    bowling::Game g; for (int r : std::vector<int>{5, 5, 3, 7, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 31);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_a_spare_in_the_last_frame_gets_a_one_roll_bonus_that_is_counted_once") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 7}) g.roll(r);
    REQUIRE(g.score() == 17);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_a_strike_earns_ten_points_in_a_frame_with_a_single_roll") {
    bowling::Game g; for (int r : std::vector<int>{10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 10);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_points_scored_in_the_two_rolls_after_a_strike_are_counted_twice_as_a_bonus") {
    bowling::Game g; for (int r : std::vector<int>{10, 5, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 26);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_consecutive_strikes_each_get_the_two_roll_bonus") {
    bowling::Game g; for (int r : std::vector<int>{10, 10, 10, 5, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE(g.score() == 81);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_a_strike_in_the_last_frame_gets_a_two_roll_bonus_that_is_counted_once") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 7, 1}) g.roll(r);
    REQUIRE(g.score() == 18);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_rolling_a_spare_with_the_two_roll_bonus_does_not_get_a_bonus_roll") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 7, 3}) g.roll(r);
    REQUIRE(g.score() == 20);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_strikes_with_the_two_roll_bonus_do_not_get_bonus_rolls") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 10}) g.roll(r);
    REQUIRE(g.score() == 30);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_last_two_strikes_followed_by_only_last_bonus_with_non_strike_points") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 0, 1}) g.roll(r);
    REQUIRE(g.score() == 31);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_a_strike_with_the_one_roll_bonus_after_a_spare_in_the_last_frame_does_not_get_a_bonus") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 10}) g.roll(r);
    REQUIRE(g.score() == 20);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_all_strikes_is_a_perfect_game") {
    bowling::Game g; for (int r : std::vector<int>{10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10}) g.roll(r);
    REQUIRE(g.score() == 300);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_rolls_cannot_score_negative_points") {
    bowling::Game g; for (int r : std::vector<int>{}) g.roll(r);
    REQUIRE_THROWS(g.roll(-1));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_a_roll_cannot_score_more_than_10_points") {
    bowling::Game g; for (int r : std::vector<int>{}) g.roll(r);
    REQUIRE_THROWS(g.roll(11));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_two_rolls_in_a_frame_cannot_score_more_than_10_points") {
    bowling::Game g; for (int r : std::vector<int>{5}) g.roll(r);
    REQUIRE_THROWS(g.roll(6));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_019_bonus_roll_after_a_strike_in_the_last_frame_cannot_score_more_than_10_points") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10}) g.roll(r);
    REQUIRE_THROWS(g.roll(11));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_020_two_bonus_rolls_after_a_strike_in_the_last_frame_cannot_score_more_than_10_points") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 5}) g.roll(r);
    REQUIRE_THROWS(g.roll(6));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_021_two_bonus_rolls_after_a_strike_in_the_last_frame_can_score_more_than_10_points_if_one_is_a_strike") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 6}) g.roll(r);
    REQUIRE(g.score() == 26);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_022_the_second_bonus_rolls_after_a_strike_in_the_last_frame_cannot_be_a_strike_if_the_first_one_is_not_a_strike") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 6}) g.roll(r);
    REQUIRE_THROWS(g.roll(10));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_023_second_bonus_roll_after_a_strike_in_the_last_frame_cannot_score_more_than_10_points") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10}) g.roll(r);
    REQUIRE_THROWS(g.roll(11));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_024_an_unstarted_game_cannot_be_scored") {
    bowling::Game g; for (int r : std::vector<int>{}) g.roll(r);
    REQUIRE_THROWS(g.score());
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_025_an_incomplete_game_cannot_be_scored") {
    bowling::Game g; for (int r : std::vector<int>{0, 0}) g.roll(r);
    REQUIRE_THROWS(g.score());
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_026_cannot_roll_if_game_already_has_ten_frames") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}) g.roll(r);
    REQUIRE_THROWS(g.roll(0));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_027_bonus_rolls_for_a_strike_in_the_last_frame_must_be_rolled_before_score_can_be_calculated") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10}) g.roll(r);
    REQUIRE_THROWS(g.score());
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_028_both_bonus_rolls_for_a_strike_in_the_last_frame_must_be_rolled_before_score_can_be_calculated") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10}) g.roll(r);
    REQUIRE_THROWS(g.score());
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_029_bonus_roll_for_a_spare_in_the_last_frame_must_be_rolled_before_score_can_be_calculated") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3}) g.roll(r);
    REQUIRE_THROWS(g.score());
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_030_cannot_roll_after_bonus_roll_for_spare") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 2}) g.roll(r);
    REQUIRE_THROWS(g.roll(2));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_031_cannot_roll_after_bonus_rolls_for_strike") {
    bowling::Game g; for (int r : std::vector<int>{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 3, 2}) g.roll(r);
    REQUIRE_THROWS(g.roll(2));
}
#endif
