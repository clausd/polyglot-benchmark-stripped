#include "palindrome_products.h"
#include <vector>
#include <utility>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_find_the_smallest_palindrome_from_single_digit_factors") {
    auto result = palindrome_products::smallest(1, 9);
    REQUIRE(result.value == 1);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{1,1}});
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_find_the_largest_palindrome_from_single_digit_factors") {
    auto result = palindrome_products::largest(1, 9);
    REQUIRE(result.value == 9);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{1,9}, {3,3}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_find_the_smallest_palindrome_from_double_digit_factors") {
    auto result = palindrome_products::smallest(10, 99);
    REQUIRE(result.value == 121);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{11,11}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_find_the_largest_palindrome_from_double_digit_factors") {
    auto result = palindrome_products::largest(10, 99);
    REQUIRE(result.value == 9009);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{91,99}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_find_the_smallest_palindrome_from_triple_digit_factors") {
    auto result = palindrome_products::smallest(100, 999);
    REQUIRE(result.value == 10201);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{101,101}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_find_the_largest_palindrome_from_triple_digit_factors") {
    auto result = palindrome_products::largest(100, 999);
    REQUIRE(result.value == 906609);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{913,993}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_find_the_smallest_palindrome_from_four_digit_factors") {
    auto result = palindrome_products::smallest(1000, 9999);
    REQUIRE(result.value == 1002001);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{1001,1001}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_find_the_largest_palindrome_from_four_digit_factors") {
    auto result = palindrome_products::largest(1000, 9999);
    REQUIRE(result.value == 99000099);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{9901,9999}});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_empty_result_for_smallest_if_no_palindrome_in_the_range") {
    REQUIRE_THROWS(palindrome_products::smallest(1002, 1003));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_empty_result_for_largest_if_no_palindrome_in_the_range") {
    REQUIRE_THROWS(palindrome_products::largest(15, 15));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_error_result_for_smallest_if_min_is_more_than_max") {
    REQUIRE_THROWS(palindrome_products::smallest(10000, 1));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_error_result_for_largest_if_min_is_more_than_max") {
    REQUIRE_THROWS(palindrome_products::largest(2, 1));
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_smallest_product_does_not_use_the_smallest_factor") {
    auto result = palindrome_products::smallest(3215, 4000);
    REQUIRE(result.value == 10988901);
    REQUIRE(result.factors == std::vector<std::pair<int,int>>{{3297,3333}});
}
#endif
