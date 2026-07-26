#include "ocr_numbers.h"
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", "| |", "|_|", "   "}) == "0";
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    ocr_numbers::convert(std::vector<std::string>{"   ", "  |", "  |", "   "}) == "1";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    ocr_numbers::convert(std::vector<std::string>{"   ", "  _", "  |", "   "}) == "?";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    try { ocr_numbers::convert(std::vector<std::string>{" _ ", "| |", "   "}); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    try { ocr_numbers::convert(std::vector<std::string>{"    ", "   |", "   |", "    "}); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    ocr_numbers::convert(std::vector<std::string>{"       _     _        _  _ ", "  |  || |  || |  |  || || |", "  |  ||_|  ||_|  |  ||_||_|", "                           "}) == "110101100";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    ocr_numbers::convert(std::vector<std::string>{"       _     _           _ ", "  |  || |  || |     || || |", "  |  | _|  ||_|  |  ||_||_|", "                           "}) == "11?10?1?0";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", " _|", "|_ ", "   "}) == "2";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", " _|", " _|", "   "}) == "3";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    ocr_numbers::convert(std::vector<std::string>{"   ", "|_|", "  |", "   "}) == "4";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", "|_ ", " _|", "   "}) == "5";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", "|_ ", "|_|", "   "}) == "6";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", "  |", "  |", "   "}) == "7";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", "|_|", "|_|", "   "}) == "8";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    ocr_numbers::convert(std::vector<std::string>{" _ ", "|_|", " _|", "   "}) == "9";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    ocr_numbers::convert(std::vector<std::string>{"    _  _     _  _  _  _  _  _ ", "  | _| _||_||_ |_   ||_||_|| |", "  ||_  _|  | _||_|  ||_| _||_|", "                              "}) == "1234567890";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    ocr_numbers::convert(std::vector<std::string>{"    _  _ ", "  | _| _|", "  ||_  _|", "         ", "    _  _ ", "|_||_ |_ ", "  | _||_|", "         ", " _  _  _ ", "  ||_||_|", "  ||_| _|", "         "}) == "123,456,789";
}
#endif
