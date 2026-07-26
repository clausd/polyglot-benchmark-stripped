#include "wordy.h"
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    wordy::answer("What is 5?") == 5;
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    wordy::answer("What is 0?") == 0;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    wordy::answer("What is -123?") == -123;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    wordy::answer("What is 1 plus 1?") == 2;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    wordy::answer("What is 0 plus 2?") == 2;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    wordy::answer("What is 3 plus 0?") == 3;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    wordy::answer("What is 53 plus 2?") == 55;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    wordy::answer("What is -1 plus -10?") == -11;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    wordy::answer("What is 123 plus 45678?") == 45801;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    wordy::answer("What is 4 minus -12?") == 16;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    wordy::answer("What is -3 multiplied by 25?") == -75;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    wordy::answer("What is 33 divided by -3?") == -11;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    wordy::answer("What is 1 plus 1 plus 1?") == 3;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    wordy::answer("What is 1 plus 5 minus -2?") == 8;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    wordy::answer("What is 20 minus 4 minus 13?") == 3;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    wordy::answer("What is 17 minus 6 plus 3?") == 14;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    wordy::answer("What is 2 multiplied by -2 multiplied by 3?") == -12;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_018") {
    wordy::answer("What is -3 plus 7 multiplied by -2?") == -8;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_019") {
    wordy::answer("What is -12 divided by 2 divided by -3?") == 2;
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_020") {
    try { wordy::answer("What is 52 cubed?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_021") {
    try { wordy::answer("Who is the President of the United States?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_022") {
    try { wordy::answer("What is 1 plus?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_023") {
    try { wordy::answer("What is?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_024") {
    try { wordy::answer("What is 1 plus plus 2?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_025") {
    try { wordy::answer("What is 1 plus 2 1?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_026") {
    try { wordy::answer("What is 1 2 plus?"); } catch (...) {}
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_027") {
    try { wordy::answer("What is plus 1 2?"); } catch (...) {}
}
#endif
