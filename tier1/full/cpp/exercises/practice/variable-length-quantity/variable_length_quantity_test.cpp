#include "variable_length_quantity.h"
#include <vector>
#include <cstdint>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_zero") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{0u}) == std::vector<uint8_t>{0});
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_arbitrary_single_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{64u}) == std::vector<uint8_t>{64});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_asymmetric_single_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{83u}) == std::vector<uint8_t>{83});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_largest_single_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{127u}) == std::vector<uint8_t>{127});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_smallest_double_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{128u}) == std::vector<uint8_t>{129, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_arbitrary_double_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{8192u}) == std::vector<uint8_t>{192, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_asymmetric_double_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{173u}) == std::vector<uint8_t>{129, 45});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_largest_double_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{16383u}) == std::vector<uint8_t>{255, 127});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_smallest_triple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{16384u}) == std::vector<uint8_t>{129, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_arbitrary_triple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{1048576u}) == std::vector<uint8_t>{192, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_asymmetric_triple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{120220u}) == std::vector<uint8_t>{135, 171, 28});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_largest_triple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{2097151u}) == std::vector<uint8_t>{255, 255, 127});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_smallest_quadruple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{2097152u}) == std::vector<uint8_t>{129, 128, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_arbitrary_quadruple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{134217728u}) == std::vector<uint8_t>{192, 128, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_asymmetric_quadruple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{3503876u}) == std::vector<uint8_t>{129, 213, 238, 4});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_largest_quadruple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{268435455u}) == std::vector<uint8_t>{255, 255, 255, 127});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_smallest_quintuple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{268435456u}) == std::vector<uint8_t>{129, 128, 128, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_arbitrary_quintuple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{4278190080u}) == std::vector<uint8_t>{143, 248, 128, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_019_asymmetric_quintuple_byte") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{2254790917u}) == std::vector<uint8_t>{136, 179, 149, 194, 5});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_020_maximum_32_bit_integer_input") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{4294967295u}) == std::vector<uint8_t>{143, 255, 255, 255, 127});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_021_two_single_byte_values") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{64u, 127u}) == std::vector<uint8_t>{64, 127});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_022_two_multi_byte_values") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{16384u, 1193046u}) == std::vector<uint8_t>{129, 128, 0, 200, 232, 86});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_023_many_multi_byte_values") {
    REQUIRE(variable_length_quantity::encode(std::vector<uint32_t>{8192u, 1193046u, 268435455u, 0u, 16383u, 16384u}) == std::vector<uint8_t>{192, 0, 200, 232, 86, 255, 255, 255, 127, 0, 255, 127, 129, 128, 0});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_024_one_byte") {
    REQUIRE(variable_length_quantity::decode(std::vector<uint8_t>{127}) == std::vector<uint32_t>{127u});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_025_two_bytes") {
    REQUIRE(variable_length_quantity::decode(std::vector<uint8_t>{192, 0}) == std::vector<uint32_t>{8192u});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_026_three_bytes") {
    REQUIRE(variable_length_quantity::decode(std::vector<uint8_t>{255, 255, 127}) == std::vector<uint32_t>{2097151u});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_027_four_bytes") {
    REQUIRE(variable_length_quantity::decode(std::vector<uint8_t>{129, 128, 128, 0}) == std::vector<uint32_t>{2097152u});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_028_maximum_32_bit_integer") {
    REQUIRE(variable_length_quantity::decode(std::vector<uint8_t>{143, 255, 255, 255, 127}) == std::vector<uint32_t>{4294967295u});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_029_incomplete_sequence_causes_error") {
    REQUIRE_THROWS(variable_length_quantity::decode(std::vector<uint8_t>{255}));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_030_incomplete_sequence_causes_error_even_if_value_is_zero") {
    REQUIRE_THROWS(variable_length_quantity::decode(std::vector<uint8_t>{128}));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_031_multiple_values") {
    REQUIRE(variable_length_quantity::decode(std::vector<uint8_t>{192, 0, 200, 232, 86, 255, 255, 255, 127, 0, 255, 127, 129, 128, 0}) == std::vector<uint32_t>{8192u, 1193046u, 268435455u, 0u, 16383u, 16384u});
}
#endif
