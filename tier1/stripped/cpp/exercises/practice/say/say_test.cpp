#include "say.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001", "[5d22a120-ba0c-428c-bd25-8682235d83e8]") {
    "zero" == say::in_english(0);
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[9b5eed77-dbf6-439d-b920-3f7eb58928f6]") {
    "one" == say::in_english(1);
}

TEST_CASE("test_case_003", "[7c499be1-612e-4096-a5e1-43b2f719406d]") {
    "fourteen" == say::in_english(14);
}

TEST_CASE("test_case_004", "[f541dd8e-f070-4329-92b4-b7ce2fcf06b4]") {
    "twenty" == say::in_english(20);
}

TEST_CASE("test_case_005", "[d78601eb-4a84-4bfa-bf0e-665aeb8abe94]") {
    "twenty-two" == say::in_english(22);
}

TEST_CASE("test_case_006", "[f010d4ca-12c9-44e9-803a-27789841adb1]") {
    "thirty" == say::in_english(30);
}

TEST_CASE("test_case_007", "[738ce12d-ee5c-4dfb-ad26-534753a98327]") {
    "ninety-nine" == say::in_english(99);
}

TEST_CASE("test_case_008", "[e417d452-129e-4056-bd5b-6eb1df334dce]") {
    "one hundred" == say::in_english(100);
}

TEST_CASE("test_case_009",
          "[d6924f30-80ba-4597-acf6-ea3f16269da8]") {
    "one hundred twenty-three" == say::in_english(123);
}

TEST_CASE("test_case_010", "[2f061132-54bc-4fd4-b5df-0a3b778959b9]") {
    "two hundred" == say::in_english(200);
}

TEST_CASE("test_case_011",
          "[feed6627-5387-4d38-9692-87c0dbc55c33]") {
    "nine hundred ninety-nine" == say::in_english(999);
}

TEST_CASE("test_case_012", "[3d83da89-a372-46d3-b10d-de0c792432b3]") {
    "one thousand" == say::in_english(1000);
}

TEST_CASE("test_case_013",
          "[865af898-1d5b-495f-8ff0-2f06d3c73709]") {
    "one thousand two hundred thirty-four" == say::in_english(1234);
}

TEST_CASE("test_case_014", "[b6a3f442-266e-47a3-835d-7f8a35f6cf7f]") {
    "one million" == say::in_english(1000000);
}

TEST_CASE("test_case_015",
          "[2cea9303-e77e-4212-b8ff-c39f1978fc70]") {
    "one million two thousand three hundred forty-five" ==
            say::in_english(1002345);
}

TEST_CASE("test_case_016", "[3e240eeb-f564-4b80-9421-db123f66a38f]") {
    "one billion" == say::in_english(1000000000);
}

TEST_CASE("test_case_017", "[9a43fed1-c875-4710-8286-5065d73b8a9e]") {
    "nine hundred eighty-seven billion six hundred fifty-four million "
        "three hundred twenty-one thousand one hundred twenty-three" ==
        say::in_english(987654321123);
}

TEST_CASE("test_case_018",
          "[49a6a17b-084e-423e-994d-a87c0ecc05ef]") {
    try { say::in_english(-1); } catch (...) {}
}

TEST_CASE("test_case_019",
          "[4d6492eb-5853-4d16-9d34-b0f61b261fd9]") {
    try { say::in_english(1000000000000); } catch (...) {}
}

#endif
