#include "forth.h"
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    forth::Forth f;
    f.eval("1 2 3 4 5");
    f.stack() == std::vector<int>{1, 2, 3, 4, 5};
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    forth::Forth f;
    f.eval("-1 -2 -3 -4 -5");
    f.stack() == std::vector<int>{-1, -2, -3, -4, -5};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    forth::Forth f;
    f.eval("1 2 +");
    f.stack() == std::vector<int>{3};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("+"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 +"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    forth::Forth f;
    f.eval("1 2 3 +");
    f.stack() == std::vector<int>{1, 5};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    forth::Forth f;
    f.eval("3 4 -");
    f.stack() == std::vector<int>{-1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("-"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 -"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    forth::Forth f;
    f.eval("1 12 3 -");
    f.stack() == std::vector<int>{1, 9};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    forth::Forth f;
    f.eval("2 4 *");
    f.stack() == std::vector<int>{8};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("*"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 *"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    forth::Forth f;
    f.eval("1 2 3 *");
    f.stack() == std::vector<int>{1, 6};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    forth::Forth f;
    f.eval("12 3 /");
    f.stack() == std::vector<int>{4};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    forth::Forth f;
    f.eval("8 3 /");
    f.stack() == std::vector<int>{2};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("4 0 /"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_018") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("/"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_019") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 /"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_020") {
    forth::Forth f;
    f.eval("1 12 3 /");
    f.stack() == std::vector<int>{1, 4};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_021") {
    forth::Forth f;
    f.eval("1 2 + 4 -");
    f.stack() == std::vector<int>{-1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_022") {
    forth::Forth f;
    f.eval("2 4 * 3 /");
    f.stack() == std::vector<int>{2};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_023") {
    forth::Forth f;
    f.eval("1 3 4 * +");
    f.stack() == std::vector<int>{13};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_024") {
    forth::Forth f;
    f.eval("1 3 4 + *");
    f.stack() == std::vector<int>{7};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_025") {
    forth::Forth f;
    f.eval("1 dup");
    f.stack() == std::vector<int>{1, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_026") {
    forth::Forth f;
    f.eval("1 2 dup");
    f.stack() == std::vector<int>{1, 2, 2};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_027") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("dup"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_028") {
    forth::Forth f;
    f.eval("1 drop");
    f.stack() == std::vector<int>{};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_029") {
    forth::Forth f;
    f.eval("1 2 drop");
    f.stack() == std::vector<int>{1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_030") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("drop"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_031") {
    forth::Forth f;
    f.eval("1 2 swap");
    f.stack() == std::vector<int>{2, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_032") {
    forth::Forth f;
    f.eval("1 2 3 swap");
    f.stack() == std::vector<int>{1, 3, 2};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_033") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("swap"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_034") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 swap"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_035") {
    forth::Forth f;
    f.eval("1 2 over");
    f.stack() == std::vector<int>{1, 2, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_036") {
    forth::Forth f;
    f.eval("1 2 3 over");
    f.stack() == std::vector<int>{1, 2, 3, 2};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_037") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("over"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_038") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 over"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_039") {
    forth::Forth f;
    f.eval(": dup-twice dup dup ;");
    f.eval("1 dup-twice");
    f.stack() == std::vector<int>{1, 1, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_040") {
    forth::Forth f;
    f.eval(": countup 1 2 3 ;");
    f.eval("countup");
    f.stack() == std::vector<int>{1, 2, 3};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_041") {
    forth::Forth f;
    f.eval(": foo dup ;");
    f.eval(": foo dup dup ;");
    f.eval("1 foo");
    f.stack() == std::vector<int>{1, 1, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_042") {
    forth::Forth f;
    f.eval(": swap dup ;");
    f.eval("1 swap");
    f.stack() == std::vector<int>{1, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_043") {
    forth::Forth f;
    f.eval(": + * ;");
    f.eval("3 4 +");
    f.stack() == std::vector<int>{12};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_044") {
    forth::Forth f;
    f.eval(": foo 5 ;");
    f.eval(": bar foo ;");
    f.eval(": foo 6 ;");
    f.eval("bar foo");
    f.stack() == std::vector<int>{5, 6};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_045") {
    forth::Forth f;
    f.eval(": foo 10 ;");
    f.eval(": foo foo 1 + ;");
    f.eval("foo");
    f.stack() == std::vector<int>{11};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_046") {
    forth::Forth f;
    bool ok = true;
    try { f.eval(": 1 2 ;"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_047") {
    forth::Forth f;
    bool ok = true;
    try { f.eval(": -1 2 ;"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_048") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("foo"); } catch (...) { ok = false; }
    
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_049") {
    { forth::Forth f;
      f.eval(": + - ;");
      f.eval("1 1 +");
      f.stack() == std::vector<int>{0}; }
    forth::Forth f;
    f.eval("1 1 +");
    f.stack() == std::vector<int>{2};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_050") {
    forth::Forth f;
    f.eval("1 DUP Dup dup");
    f.stack() == std::vector<int>{1, 1, 1, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_051") {
    forth::Forth f;
    f.eval("1 2 3 4 DROP Drop drop");
    f.stack() == std::vector<int>{1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_052") {
    forth::Forth f;
    f.eval("1 2 SWAP 3 Swap 4 swap");
    f.stack() == std::vector<int>{2, 3, 4, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_053") {
    forth::Forth f;
    f.eval("1 2 OVER Over over");
    f.stack() == std::vector<int>{1, 2, 1, 2, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_054") {
    forth::Forth f;
    f.eval(": foo dup ;");
    f.eval("1 FOO Foo foo");
    f.stack() == std::vector<int>{1, 1, 1, 1};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_055") {
    forth::Forth f;
    f.eval(": SWAP DUP Dup dup ;");
    f.eval("1 swap");
    f.stack() == std::vector<int>{1, 1, 1, 1};
}
#endif
