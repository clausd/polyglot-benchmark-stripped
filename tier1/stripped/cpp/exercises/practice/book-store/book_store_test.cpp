#include "book_store.h"
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    book_store::total(std::vector<int>{1}) == 800;
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    book_store::total(std::vector<int>{2, 2}) == 1600;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    book_store::total(std::vector<int>{}) == 0;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    book_store::total(std::vector<int>{1, 2}) == 1520;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    book_store::total(std::vector<int>{1, 2, 3}) == 2160;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    book_store::total(std::vector<int>{1, 2, 3, 4}) == 2560;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    book_store::total(std::vector<int>{1, 2, 3, 4, 5}) == 3000;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 5}) == 5120;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    book_store::total(std::vector<int>{1, 1, 2, 3, 4, 4, 5, 5}) == 5120;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 4}) == 4080;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5}) == 5560;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5, 5}) == 6000;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1}) == 6800;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 2}) == 7520;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    book_store::total(std::vector<int>{1, 1, 2, 2, 3, 3, 4, 5, 1, 1, 2, 2, 3, 3, 4, 5}) == 10240;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    book_store::total(std::vector<int>{1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 5}) == 14560;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    book_store::total(std::vector<int>{1, 1, 2, 3, 4}) == 3360;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_018") {
    book_store::total(std::vector<int>{1, 2, 2, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 5}) == 10000;
}
#endif
