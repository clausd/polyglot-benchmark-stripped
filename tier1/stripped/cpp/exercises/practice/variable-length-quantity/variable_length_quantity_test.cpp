#include "variable_length_quantity.h"
#include <vector>
#include <cstdint>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    variable_length_quantity::encode(std::vector<uint32_t>{0u}) == std::vector<uint8_t>{0};
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    variable_length_quantity::encode(std::vector<uint32_t>{64u}) == std::vector<uint8_t>{64};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    variable_length_quantity::encode(std::vector<uint32_t>{83u}) == std::vector<uint8_t>{83};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    variable_length_quantity::encode(std::vector<uint32_t>{127u}) == std::vector<uint8_t>{127};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    variable_length_quantity::encode(std::vector<uint32_t>{128u}) == std::vector<uint8_t>{129, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    variable_length_quantity::encode(std::vector<uint32_t>{8192u}) == std::vector<uint8_t>{192, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    variable_length_quantity::encode(std::vector<uint32_t>{173u}) == std::vector<uint8_t>{129, 45};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    variable_length_quantity::encode(std::vector<uint32_t>{16383u}) == std::vector<uint8_t>{255, 127};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    variable_length_quantity::encode(std::vector<uint32_t>{16384u}) == std::vector<uint8_t>{129, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    variable_length_quantity::encode(std::vector<uint32_t>{1048576u}) == std::vector<uint8_t>{192, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    variable_length_quantity::encode(std::vector<uint32_t>{120220u}) == std::vector<uint8_t>{135, 171, 28};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    variable_length_quantity::encode(std::vector<uint32_t>{2097151u}) == std::vector<uint8_t>{255, 255, 127};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    variable_length_quantity::encode(std::vector<uint32_t>{2097152u}) == std::vector<uint8_t>{129, 128, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    variable_length_quantity::encode(std::vector<uint32_t>{134217728u}) == std::vector<uint8_t>{192, 128, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    variable_length_quantity::encode(std::vector<uint32_t>{3503876u}) == std::vector<uint8_t>{129, 213, 238, 4};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    variable_length_quantity::encode(std::vector<uint32_t>{268435455u}) == std::vector<uint8_t>{255, 255, 255, 127};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    variable_length_quantity::encode(std::vector<uint32_t>{268435456u}) == std::vector<uint8_t>{129, 128, 128, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_018") {
    variable_length_quantity::encode(std::vector<uint32_t>{4278190080u}) == std::vector<uint8_t>{143, 248, 128, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_019") {
    variable_length_quantity::encode(std::vector<uint32_t>{2254790917u}) == std::vector<uint8_t>{136, 179, 149, 194, 5};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_020") {
    variable_length_quantity::encode(std::vector<uint32_t>{4294967295u}) == std::vector<uint8_t>{143, 255, 255, 255, 127};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_021") {
    variable_length_quantity::encode(std::vector<uint32_t>{64u, 127u}) == std::vector<uint8_t>{64, 127};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_022") {
    variable_length_quantity::encode(std::vector<uint32_t>{16384u, 1193046u}) == std::vector<uint8_t>{129, 128, 0, 200, 232, 86};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_023") {
    variable_length_quantity::encode(std::vector<uint32_t>{8192u, 1193046u, 268435455u, 0u, 16383u, 16384u}) == std::vector<uint8_t>{192, 0, 200, 232, 86, 255, 255, 255, 127, 0, 255, 127, 129, 128, 0};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_024") {
    variable_length_quantity::decode(std::vector<uint8_t>{127}) == std::vector<uint32_t>{127u};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_025") {
    variable_length_quantity::decode(std::vector<uint8_t>{192, 0}) == std::vector<uint32_t>{8192u};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_026") {
    variable_length_quantity::decode(std::vector<uint8_t>{255, 255, 127}) == std::vector<uint32_t>{2097151u};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_027") {
    variable_length_quantity::decode(std::vector<uint8_t>{129, 128, 128, 0}) == std::vector<uint32_t>{2097152u};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_028") {
    variable_length_quantity::decode(std::vector<uint8_t>{143, 255, 255, 255, 127}) == std::vector<uint32_t>{4294967295u};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_029") {
    try { variable_length_quantity::decode(std::vector<uint8_t>{255}); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_030") {
    try { variable_length_quantity::decode(std::vector<uint8_t>{128}); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_031") {
    variable_length_quantity::decode(std::vector<uint8_t>{192, 0, 200, 232, 86, 255, 255, 255, 127, 0, 255, 127, 129, 128, 0}) == std::vector<uint32_t>{8192u, 1193046u, 268435455u, 0u, 16383u, 16384u};
}
#endif
