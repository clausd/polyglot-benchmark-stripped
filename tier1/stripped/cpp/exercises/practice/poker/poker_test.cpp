#include "poker.h"
#include <set>
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5S 7H 8D JC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5S 7H 8D JC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    auto got = poker::best_hands(std::vector<std::string>{"4D 5S 6S 8D 3C", "2S 4C 7S 9H 10H", "3S 4S 5D 6H JH"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 4S 5D 6H JH"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    auto got = poker::best_hands(std::vector<std::string>{"4D 5S 6S 8D 3C", "2S 4C 7S 9H 10H", "3S 4S 5D 6H JH", "3H 4H 5C 6C JD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 4S 5D 6H JH", "3H 4H 5C 6C JD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    auto got = poker::best_hands(std::vector<std::string>{"3S 5H 6S 8D 7H", "2S 5D 6D 8C 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 5H 6S 8D 7H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 5H 6S 8D 7H", "3S 4D 6D 8C 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 5H 6S 8D 7H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 6C 8D KH", "2S 4H 6S 4D JH"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 4H 6S 4D JH"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 2H 6S 2D JH", "2S 4H 6C 4D JD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 4H 6C 4D JD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 4S AH JC 3D", "4C 4D AS 5D 6C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4H 4S AH JC 3D"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 8H 6S 8D JH", "4S 5H 4C 8C 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 4C 8C 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 8H 2D 8D 3H", "4S 5H 4C 8S 5D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 8H 2D 8D 3H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    auto got = poker::best_hands(std::vector<std::string>{"2S QS 2C QD JH", "JD QH JS 8D QC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"JD QH JS 8D QC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    auto got = poker::best_hands(std::vector<std::string>{"JD QH JS 8D QC", "JS QS JC 2D QD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"JD QH JS 8D QC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    auto got = poker::best_hands(std::vector<std::string>{"6S 6H 3S 3H AS", "7H 7S 2H 2S AC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"7H 7S 2H 2S AC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    auto got = poker::best_hands(std::vector<std::string>{"5C 2S 5S 4H 4C", "6S 2S 6H 7C 2C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"6S 2S 6H 7C 2C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 8H 2H 8D JH", "4S 5H 4C 8S 4H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 4C 8S 4H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 2H 2C 8D JH", "4S AH AS 8C AD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S AH AS 8C AD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    auto got = poker::best_hands(std::vector<std::string>{"4S AH AS 7C AD", "4S AH AS 8C AD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S AH AS 8C AD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_018") {
    auto got = poker::best_hands(std::vector<std::string>{"5S AH AS 7C AD", "4S AH AS 8C AD"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S AH AS 8C AD"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_019") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4C 8D 4H", "3S 4D 2S 6D 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 4D 2S 6D 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_020") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4C 8D 4H", "10D JH QS KD AC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"10D JH QS KD AC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_021") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4C 8D 4H", "4D AH 3S 2D 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4D AH 3S 2D 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_022") {
    auto got = poker::best_hands(std::vector<std::string>{"2C 3D 7H 5H 2S", "QS KH AC 2D 3S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2C 3D 7H 5H 2S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_023") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 6C 7S 8D 5H", "5S 7H 8S 9D 6H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5S 7H 8S 9D 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_024") {
    auto got = poker::best_hands(std::vector<std::string>{"2H 3C 4D 5D 6H", "4S AH 3S 2D 5H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2H 3C 4D 5D 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_025") {
    auto got = poker::best_hands(std::vector<std::string>{"4C 6H 7D 8D 5H", "2S 4S 5S 6S 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2S 4S 5S 6S 7S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_026") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 7H 8H 9H 6H", "2S 4S 5S 6S 7S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4H 7H 8H 9H 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_027") {
    auto got = poker::best_hands(std::vector<std::string>{"2H 7H 8H 9H 6H", "3S 5S 6S 7S 8S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2H 7H 8H 9H 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_028") {
    auto got = poker::best_hands(std::vector<std::string>{"3H 6H 7H 8H 5H", "4S 5H 4C 5D 4H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 4C 5D 4H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_029") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 4S 4D 9S 9D", "5H 5S 5D 8S 8D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5H 5S 5D 8S 8D"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_030") {
    auto got = poker::best_hands(std::vector<std::string>{"5H 5S 5D 9S 9D", "5H 5S 5D 8S 8D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5H 5S 5D 9S 9D"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_031") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 4D 5D 4H", "3S 3H 2S 3D 3C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 3H 2S 3D 3C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_032") {
    auto got = poker::best_hands(std::vector<std::string>{"2S 2H 2C 8D 2D", "4S 5H 5S 5D 5C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4S 5H 5S 5D 5C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_033") {
    auto got = poker::best_hands(std::vector<std::string>{"3S 3H 2S 3D 3C", "3S 3H 4S 3D 3C"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"3S 3H 4S 3D 3C"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_034") {
    auto got = poker::best_hands(std::vector<std::string>{"4S 5H 5S 5D 5C", "7S 8S 9S 6S 10S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"7S 8S 9S 6S 10S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_035") {
    auto got = poker::best_hands(std::vector<std::string>{"KC AH AS AD AC", "10C JC QC KC AC"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"10C JC QC KC AC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_036") {
    auto got = poker::best_hands(std::vector<std::string>{"KS AH AS AD AC", "4H AH 3H 2H 5H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"4H AH 3H 2H 5H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_037") {
    auto got = poker::best_hands(std::vector<std::string>{"2C AC QC 10C KC", "QH KH AH 2H 3H"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2C AC QC 10C KC"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_038") {
    auto got = poker::best_hands(std::vector<std::string>{"4H 6H 7H 8H 5H", "5S 7S 8S 9S 6S"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"5S 7S 8S 9S 6S"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_039") {
    auto got = poker::best_hands(std::vector<std::string>{"2H 3H 4H 5H 6H", "4D AD 3D 2D 5D"});
    std::set<std::string> got_set(got.begin(), got.end());
    auto exp_v = std::vector<std::string>{"2H 3H 4H 5H 6H"};
    std::set<std::string> exp_set(exp_v.begin(), exp_v.end());
    
}
#endif
