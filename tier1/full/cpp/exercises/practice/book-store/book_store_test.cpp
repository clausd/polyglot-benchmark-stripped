#include "book_store.h"
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_only_a_single_book") {
    REQUIRE(book_store::total(std::vector<int>{1}) == 800);
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_two_of_the_same_book") {
    REQUIRE(book_store::total(std::vector<int>{2, 2}) == 1600);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_empty_basket") {
    REQUIRE(book_store::total(std::vector<int>{}) == 0);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_two_different_books") {
    REQUIRE(book_store::total(std::vector<int>{1, 2}) == 1520);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_three_different_books") {
    REQUIRE(book_store::total(std::vector<int>{1, 2, 3}) == 2160);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_four_different_books") {
    REQUIRE(book_store::total(std::vector<int>{1, 2, 3, 4}) == 2560);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_five_different_books") {
    REQUIRE(book_store::total(std::vector<int>{1, 2, 3, 4, 5}) == 3000);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_two_groups_of_four_is_cheaper_than_group_of_five_plus_group_of_three") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 5}) == 5120);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_two_groups_of_four_is_cheaper_than_groups_of_five_and_three") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 3, 4, 4, 5, 5}) == 5120);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_group_of_four_plus_group_of_two_is_cheaper_than_two_groups_of_three") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 4}) == 4080);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_two_each_of_first_four_books_and_one_copy_each_of_rest") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5}) == 5560);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_two_copies_of_each_book") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5, 5}) == 6000);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_three_copies_of_first_book_and_two_each_of_remaining") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1}) == 6800);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_three_each_of_first_two_books_and_two_each_of_remaining_books") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 2}) == 7520);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_four_groups_of_four_are_cheaper_than_two_groups_each_of_five_and_three") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 5, 1, 1, 2, 2, 3, 3, 4, 5}) == 10240);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_check_that_groups_of_four_are_created_properly_even_when_there_are_more_groups_of_three_than_groups_of_five") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 5}) == 14560);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_one_group_of_one_and_four_is_cheaper_than_one_group_of_two_and_three") {
    REQUIRE(book_store::total(std::vector<int>{1, 1, 2, 3, 4}) == 3360);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_one_group_of_one_and_two_plus_three_groups_of_four_is_cheaper_than_one_group_of_each_size") {
    REQUIRE(book_store::total(std::vector<int>{1, 2, 2, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 5}) == 10000);
}
#endif
