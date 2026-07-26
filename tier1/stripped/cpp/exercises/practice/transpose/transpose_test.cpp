#include "transpose.h"
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    transpose::transpose(std::vector<std::string>{}) == std::vector<std::string>{};
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    transpose::transpose(std::vector<std::string>{"A1"}) == std::vector<std::string>{"A", "1"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    transpose::transpose(std::vector<std::string>{"A", "1"}) == std::vector<std::string>{"A1"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    transpose::transpose(std::vector<std::string>{"ABC", "123"}) == std::vector<std::string>{"A1", "B2", "C3"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    transpose::transpose(std::vector<std::string>{"Single line."}) == std::vector<std::string>{"S", "i", "n", "g", "l", "e", " ", "l", "i", "n", "e", "."};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    transpose::transpose(std::vector<std::string>{"The fourth line.", "The fifth line."}) == std::vector<std::string>{"TT", "hh", "ee", "  ", "ff", "oi", "uf", "rt", "th", "h ", " l", "li", "in", "ne", "e.", "."};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    transpose::transpose(std::vector<std::string>{"The first line.", "The second line."}) == std::vector<std::string>{"TT", "hh", "ee", "  ", "fs", "ie", "rc", "so", "tn", " d", "l ", "il", "ni", "en", ".e", " ."};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    transpose::transpose(std::vector<std::string>{"The longest line.", "A long line.", "A longer line.", "A line."}) == std::vector<std::string>{"TAAA", "h   ", "elll", " ooi", "lnnn", "ogge", "n e.", "glr", "ei ", "snl", "tei", " .n", "l e", "i .", "n", "e", "."};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    transpose::transpose(std::vector<std::string>{"HEART", "EMBER", "ABUSE", "RESIN", "TREND"}) == std::vector<std::string>{"HEART", "EMBER", "ABUSE", "RESIN", "TREND"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    transpose::transpose(std::vector<std::string>{"FRACTURE", "OUTLINED", "BLOOMING", "SEPTETTE"}) == std::vector<std::string>{"FOBS", "RULE", "ATOP", "CLOT", "TIME", "UNIT", "RENT", "EDGE"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    transpose::transpose(std::vector<std::string>{"T", "EE", "AAA", "SSSS", "EEEEE", "RRRRRR"}) == std::vector<std::string>{"TEASER", " EASER", "  ASER", "   SER", "    ER", "     R"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    transpose::transpose(std::vector<std::string>{"11", "2", "3333", "444", "555555", "66666"}) == std::vector<std::string>{"123456", "1 3456", "  3456", "  3 56", "    56", "    5"};
}
#endif
