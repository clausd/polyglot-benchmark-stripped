#include "dominoes.h"
#include <vector>
#include <utility>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{}) == true;
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,1}}) == true;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}}) == false;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {3,1}, {2,3}}) == true;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {1,3}, {2,3}}) == true;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {4,1}, {2,3}}) == false;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,1}, {2,2}}) == false;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,1}, {3,4}, {4,3}}) == false;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {4,4}}) == false;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {2,4}, {2,4}}) == true;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {1,1}, {2,2}, {3,3}}) == true;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {5,3}, {3,1}, {1,2}, {2,4}, {1,6}, {2,3}, {3,4}, {5,6}}) == true;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    dominoes::can_chain(std::vector<std::pair<int,int>>{{1,2}, {2,3}, {3,1}, {4,5}, {5,6}, {6,4}}) == false;
}
#endif
