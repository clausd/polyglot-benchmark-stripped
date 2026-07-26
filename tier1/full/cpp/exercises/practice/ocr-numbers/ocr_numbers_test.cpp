#include "ocr_numbers.h"
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_recognizes_0") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", "| |", "|_|", "   "}) == "0");
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_recognizes_1") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"   ", "  |", "  |", "   "}) == "1");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_unreadable_but_correctly_sized_inputs_return") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"   ", "  _", "  |", "   "}) == "?");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_input_with_a_number_of_lines_that_is_not_a_multiple_of_four_raises_an_error") {
    REQUIRE_THROWS(ocr_numbers::convert(std::vector<std::string>{" _ ", "| |", "   "}));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_input_with_a_number_of_columns_that_is_not_a_multiple_of_three_raises_an_error") {
    REQUIRE_THROWS(ocr_numbers::convert(std::vector<std::string>{"    ", "   |", "   |", "    "}));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_recognizes_110101100") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"       _     _        _  _ ", "  |  || |  || |  |  || || |", "  |  ||_|  ||_|  |  ||_||_|", "                           "}) == "110101100");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_garbled_numbers_in_a_string_are_replaced_with") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"       _     _           _ ", "  |  || |  || |     || || |", "  |  | _|  ||_|  |  ||_||_|", "                           "}) == "11?10?1?0");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_recognizes_2") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", " _|", "|_ ", "   "}) == "2");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_recognizes_3") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", " _|", " _|", "   "}) == "3");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_recognizes_4") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"   ", "|_|", "  |", "   "}) == "4");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_recognizes_5") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", "|_ ", " _|", "   "}) == "5");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_recognizes_6") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", "|_ ", "|_|", "   "}) == "6");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_recognizes_7") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", "  |", "  |", "   "}) == "7");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_recognizes_8") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", "|_|", "|_|", "   "}) == "8");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_recognizes_9") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{" _ ", "|_|", " _|", "   "}) == "9");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_recognizes_string_of_decimal_numbers") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"    _  _     _  _  _  _  _  _ ", "  | _| _||_||_ |_   ||_||_|| |", "  ||_  _|  | _||_|  ||_| _||_|", "                              "}) == "1234567890");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_numbers_separated_by_empty_lines_are_recognized_lines_are_joined_by_commas") {
    REQUIRE(ocr_numbers::convert(std::vector<std::string>{"    _  _ ", "  | _| _|", "  ||_  _|", "         ", "    _  _ ", "|_||_ |_ ", "  | _||_|", "         ", " _  _  _ ", "  ||_||_|", "  ||_| _|", "         "}) == "123,456,789");
}
#endif
