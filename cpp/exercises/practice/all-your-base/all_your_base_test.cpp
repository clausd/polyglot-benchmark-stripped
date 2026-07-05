#include "all_your_base.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

using namespace std;

//all-your-base exercise test case data version 2.3.0

TEST_CASE("test_case_001") {
    vector<unsigned int> in_digits{1};    vector<unsigned int> out_digits = all_your_base::convert(2, in_digits, 10);

    
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    vector<unsigned int> in_digits{1, 0, 1};    vector<unsigned int> out_digits = all_your_base::convert(2, in_digits, 10);

    
}

TEST_CASE("test_case_003") {
    vector<unsigned int> in_digits{5};    vector<unsigned int> out_digits = all_your_base::convert(10, in_digits, 2);

    
}

TEST_CASE("test_case_004") {
    vector<unsigned int> in_digits{1, 0, 1, 0, 1, 0};    vector<unsigned int> out_digits = all_your_base::convert(2, in_digits, 10);

    
}

TEST_CASE("test_case_005") {
    vector<unsigned int> in_digits{4, 2};    vector<unsigned int> out_digits = all_your_base::convert(10, in_digits, 2);

    
}

TEST_CASE("test_case_006") {
    vector<unsigned int> in_digits{1, 1, 2, 0};    vector<unsigned int> out_digits = all_your_base::convert(3, in_digits, 16);

    
}

TEST_CASE("test_case_007") {
    vector<unsigned int> in_digits{2, 10};    vector<unsigned int> out_digits = all_your_base::convert(16, in_digits, 3);

    
}

TEST_CASE("test_case_008") {
    vector<unsigned int> in_digits{3, 46, 60};    vector<unsigned int> out_digits = all_your_base::convert(97, in_digits, 73);

    
}

TEST_CASE("test_case_009") {
    vector<unsigned int> in_digits{};    vector<unsigned int> out_digits = all_your_base::convert(2, in_digits, 10);

    
}

TEST_CASE("test_case_010") {
    vector<unsigned int> in_digits{0};    vector<unsigned int> out_digits = all_your_base::convert(10, in_digits, 2);

    
}

TEST_CASE("test_case_011") {
    vector<unsigned int> in_digits{0, 0, 0};    vector<unsigned int> out_digits = all_your_base::convert(10, in_digits, 2);

    
}

TEST_CASE("test_case_012") {
    vector<unsigned int> in_digits{0, 6, 0};    vector<unsigned int> out_digits = all_your_base::convert(7, in_digits, 10);

    
}

TEST_CASE("test_case_013") {
    vector<unsigned int> in_digits{};

    try { all_your_base::convert(1, in_digits, 10); } catch (...) {}
}

TEST_CASE("test_case_014") {
    vector<unsigned int> in_digits{};

    try { all_your_base::convert(0, in_digits, 10); } catch (...) {}
}

TEST_CASE("test_case_015") {
    vector<unsigned int> in_digits{1, 2, 1, 0, 1, 0};

    try { all_your_base::convert(2, in_digits, 10); } catch (...) {}
}

TEST_CASE("test_case_016") {
    vector<unsigned int> in_digits{1, 0, 1, 0, 1, 0};

    try { all_your_base::convert(2, in_digits, 1); } catch (...) {}
}

TEST_CASE("test_case_017") {
    vector<unsigned int> in_digits{7};

    try { all_your_base::convert(10, in_digits, 0); } catch (...) {}
}

#endif
