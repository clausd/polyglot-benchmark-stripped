#include "palindrome_products.h"
#include <vector>
#include <utility>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    auto result = palindrome_products::smallest(1, 9);
    
    
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    auto result = palindrome_products::largest(1, 9);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    auto result = palindrome_products::smallest(10, 99);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    auto result = palindrome_products::largest(10, 99);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    auto result = palindrome_products::smallest(100, 999);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    auto result = palindrome_products::largest(100, 999);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    auto result = palindrome_products::smallest(1000, 9999);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    auto result = palindrome_products::largest(1000, 9999);
    
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    try { palindrome_products::smallest(1002, 1003); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    try { palindrome_products::largest(15, 15); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    try { palindrome_products::smallest(10000, 1); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    try { palindrome_products::largest(2, 1); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    auto result = palindrome_products::smallest(3215, 4000);
    
    
}
#endif
