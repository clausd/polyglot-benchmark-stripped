#include "poker.h"
#include <set>
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_single_hand_always_wins") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5S 7H 8D JC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5S 7H 8D JC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_highest_card_out_of_all_hands_wins") {
    auto got = poker::best_hands(std::vector<std::string>{"4D 5S 6S 8D 3C", "2S 4C 7S 9H 10H", "3S 4S 5D 6H JH"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 4S 5D 6H JH"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_a_tie_has_multiple_winners") {
    auto got = poker::best_hands(std::vector<std::string>{"4D 5S 6S 8D 3C", "2S 4C 7S 9H 10H", "3S 4S 5D 6H JH", "3H 4H 5C 6C JD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 4S 5D 6H JH", "3H 4H 5C 6C JD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_multiple_hands_with_the_same_high_cards_tie_compares_next_highest_ranked_down_to_last_card") {
    auto got = poker::best_hands(std::vector<std::string>{"3S 5H 6S 8D 7H", "2S 5D 6D 8C 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 5H 6S 8D 7H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_winning_high_card_hand_also_has_the_lowest_card") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 5H 6S 8D 7H", "3S 4D 6D 8C 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 5H 6S 8D 7H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_one_pair_beats_high_card") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 6C 8D KH", "2S 4H 6S 4D JH"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 4H 6S 4D JH"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_highest_pair_wins") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 2H 6S 2D JH", "2S 4H 6C 4D JD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 4H 6C 4D JD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_both_hands_have_the_same_pair_high_card_wins") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 4S AH JC 3D", "4C 4D AS 5D 6C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4H 4S AH JC 3D"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_two_pairs_beats_one_pair") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 8H 6S 8D JH", "4S 5H 4C 8C 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 4C 8C 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_both_hands_have_two_pairs_highest_ranked_pair_wins") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 8H 2D 8D 3H", "4S 5H 4C 8S 5D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 8H 2D 8D 3H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_both_hands_have_two_pairs_with_the_same_highest_ranked_pair_tie_goes_to_low_pair") {
    auto got = poker::best_hands(std::vector<std::string>{"2S QS 2C QD JH", "JD QH JS 8D QC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"JD QH JS 8D QC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_both_hands_have_two_identically_ranked_pairs_tie_goes_to_remaining_card_kicker") {
    auto got = poker::best_hands(std::vector<std::string>{"JD QH JS 8D QC", "JS QS JC 2D QD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"JD QH JS 8D QC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_both_hands_have_two_pairs_that_add_to_the_same_value_win_goes_to_highest_pair") {
    auto got = poker::best_hands(std::vector<std::string>{"6S 6H 3S 3H AS", "7H 7S 2H 2S AC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"7H 7S 2H 2S AC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_two_pairs_first_ranked_by_largest_pair") {
    auto got = poker::best_hands(std::vector<std::string>{"5C 2S 5S 4H 4C", "6S 2S 6H 7C 2C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"6S 2S 6H 7C 2C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_three_of_a_kind_beats_two_pair") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 8H 2H 8D JH", "4S 5H 4C 8S 4H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 4C 8S 4H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_both_hands_have_three_of_a_kind_tie_goes_to_highest_ranked_triplet") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 2H 2C 8D JH", "4S AH AS 8C AD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S AH AS 8C AD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_with_multiple_decks_two_players_can_have_same_three_of_a_kind_ties_go_to_highest_remaining_cards") {
    auto got = poker::best_hands(std::vector<std::string>{"4S AH AS 7C AD", "4S AH AS 8C AD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S AH AS 8C AD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_with_multiple_decks_two_players_can_have_same_three_of_a_kind_ties_go_to_highest_remaining_cards") {
    auto got = poker::best_hands(std::vector<std::string>{"5S AH AS 7C AD", "4S AH AS 8C AD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S AH AS 8C AD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_019_a_straight_beats_three_of_a_kind") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4C 8D 4H", "3S 4D 2S 6D 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 4D 2S 6D 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_020_aces_can_end_a_straight_10_j_q_k_a") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4C 8D 4H", "10D JH QS KD AC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"10D JH QS KD AC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_021_aces_can_start_a_straight_a_2_3_4_5") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4C 8D 4H", "4D AH 3S 2D 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4D AH 3S 2D 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_022_aces_cannot_be_in_the_middle_of_a_straight_q_k_a_2_3") {
    auto got = poker::best_hands(std::vector<std::string>{"2C 3D 7H 5H 2S", "QS KH AC 2D 3S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2C 3D 7H 5H 2S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_023_both_hands_with_a_straight_tie_goes_to_highest_ranked_card") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 6C 7S 8D 5H", "5S 7H 8S 9D 6H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5S 7H 8S 9D 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_024_even_though_an_ace_is_usually_high_a_5_high_straight_is_the_lowest_scoring_straight") {
    auto got = poker::best_hands(std::vector<std::string>{"2H 3C 4D 5D 6H", "4S AH 3S 2D 5H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2H 3C 4D 5D 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_025_flush_beats_a_straight") {
    auto got = poker::best_hands(std::vector<std::string>{"4C 6H 7D 8D 5H", "2S 4S 5S 6S 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 4S 5S 6S 7S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_026_both_hands_have_a_flush_tie_goes_to_high_card_down_to_the_last_one_if_necessary") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 7H 8H 9H 6H", "2S 4S 5S 6S 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4H 7H 8H 9H 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_027_both_hands_have_a_flush_tie_goes_to_high_card_down_to_the_last_one_if_necessary") {
    auto got = poker::best_hands(std::vector<std::string>{"2H 7H 8H 9H 6H", "3S 5S 6S 7S 8S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2H 7H 8H 9H 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_028_full_house_beats_a_flush") {
    auto got = poker::best_hands(std::vector<std::string>{"3H 6H 7H 8H 5H", "4S 5H 4C 5D 4H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 4C 5D 4H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_029_both_hands_have_a_full_house_tie_goes_to_highest_ranked_triplet") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 4S 4D 9S 9D", "5H 5S 5D 8S 8D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5H 5S 5D 8S 8D"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_030_with_multiple_decks_both_hands_have_a_full_house_with_the_same_triplet_tie_goes_to_the_pair") {
    auto got = poker::best_hands(std::vector<std::string>{"5H 5S 5D 9S 9D", "5H 5S 5D 8S 8D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5H 5S 5D 9S 9D"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_031_four_of_a_kind_beats_a_full_house") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4D 5D 4H", "3S 3H 2S 3D 3C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 3H 2S 3D 3C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_032_both_hands_have_four_of_a_kind_tie_goes_to_high_quad") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 2H 2C 8D 2D", "4S 5H 5S 5D 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 5S 5D 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_033_with_multiple_decks_both_hands_with_identical_four_of_a_kind_tie_determined_by_kicker") {
    auto got = poker::best_hands(std::vector<std::string>{"3S 3H 2S 3D 3C", "3S 3H 4S 3D 3C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 3H 4S 3D 3C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_034_straight_flush_beats_four_of_a_kind") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 5S 5D 5C", "7S 8S 9S 6S 10S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"7S 8S 9S 6S 10S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_035_aces_can_end_a_straight_flush_10_j_q_k_a") {
    auto got = poker::best_hands(std::vector<std::string>{"KC AH AS AD AC", "10C JC QC KC AC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"10C JC QC KC AC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_036_aces_can_start_a_straight_flush_a_2_3_4_5") {
    auto got = poker::best_hands(std::vector<std::string>{"KS AH AS AD AC", "4H AH 3H 2H 5H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4H AH 3H 2H 5H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_037_aces_cannot_be_in_the_middle_of_a_straight_flush_q_k_a_2_3") {
    auto got = poker::best_hands(std::vector<std::string>{"2C AC QC 10C KC", "QH KH AH 2H 3H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2C AC QC 10C KC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_038_both_hands_have_a_straight_flush_tie_goes_to_highest_ranked_card") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 6H 7H 8H 5H", "5S 7S 8S 9S 6S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5S 7S 8S 9S 6S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_039_even_though_an_ace_is_usually_high_a_5_high_straight_flush_is_the_lowest_scoring_straight_flush") {
    auto got = poker::best_hands(std::vector<std::string>{"2H 3H 4H 5H 6H", "4D AD 3D 2D 5D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2H 3H 4H 5H 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    REQUIRE(got_set == exp_set);
}
#endif
