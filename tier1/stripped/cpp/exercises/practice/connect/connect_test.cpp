#include "connect.h"
#include <string>
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    connect::Board b(". . . . .\\n . . . . .\\n  . . . . .\\n   . . . . .\\n    . . . . .");
    b.winner() == "";
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    connect::Board b("X");
    b.winner() == "X";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    connect::Board b("O");
    b.winner() == "O";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    connect::Board b("O O O X\\n X . . X\\n  X . . X\\n   X O O O");
    b.winner() == "";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    connect::Board b("X O . .\\n O X X X\\n  O X O .\\n   . O X .\\n    X X O O");
    b.winner() == "";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    connect::Board b("X . . .\\n . X O .\\n  O . X O\\n   . O . X\\n    . . O .");
    b.winner() == "";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    connect::Board b(". O . .\\n O X X X\\n  O X O .\\n   X X O X\\n    . O X .");
    b.winner() == "X";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    connect::Board b(". . X .\\n X X . .\\n  . X X X\\n   O O O O");
    b.winner() == "X";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    connect::Board b(". . X X\\n X X . .\\n  . X X .\\n   O O O O");
    b.winner() == "X";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    connect::Board b(". O . .\\n O X X X\\n  O O O .\\n   X X O X\\n    . O X .");
    b.winner() == "O";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    connect::Board b(". X X . .\\n X . X . X\\n  . X . X .\\n   . X X . .\\n    O O O O O");
    b.winner() == "X";
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    connect::Board b("O X X X X X X X X\\n O X O O O O O O O\\n  O X O X X X X X O\\n   O X O X O O O X O\\n    O X O X X X O X O\\n     O X O O O X O X O\\n      O X X X X X O X O\\n       O O O O O O O X O\\n        X X X X X X X X O");
    b.winner() == "X";
}
#endif
