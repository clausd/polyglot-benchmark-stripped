#include "dominoes.h"
#include <vector>
#include <utility>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_empty_input_empty_output") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{}) == true);
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_singleton_input_singleton_output") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,1}}) == true);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_singleton_that_can_t_be_chained") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}}) == false);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_three_elements") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {3,1}, {2,3}}) == true);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_can_reverse_dominoes") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {1,3}, {2,3}}) == true);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_can_t_be_chained") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {4,1}, {2,3}}) == false);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_disconnected_simple") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,1}, {2,2}}) == false);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_disconnected_double_loop") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,1}, {3,4}, {4,3}}) == false);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_disconnected_single_isolated") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {4,4}}) == false);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_need_backtrack") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {2,4}, {2,4}}) == true);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_separate_loops") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {1,1}, {2,2}, {3,3}}) == true);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_nine_elements") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {5,3}, {3,1}, {1,2}, {2,4}, {1,6}, {2,3}, {3,4}, {5,6}}) == true);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_separate_three_domino_loops") {
    REQUIRE(dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {4,5}, {5,6}, {6,4}}) == false);
}
#endif
