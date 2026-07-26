#include "connect.h"
#include <string>
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_an_empty_board_has_no_winner") {
    connect::Board b(". . . . .\\n . . . . .\\n  . . . . .\\n   . . . . .\\n    . . . . .");
    REQUIRE(b.winner() == "");
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_x_can_win_on_a_1x1_board") {
    connect::Board b("X");
    REQUIRE(b.winner() == "X");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_o_can_win_on_a_1x1_board") {
    connect::Board b("O");
    REQUIRE(b.winner() == "O");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_only_edges_does_not_make_a_winner") {
    connect::Board b("O O O X\\n X . . X\\n  X . . X\\n   X O O O");
    REQUIRE(b.winner() == "");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_illegal_diagonal_does_not_make_a_winner") {
    connect::Board b("X O . .\\n O X X X\\n  O X O .\\n   . O X .\\n    X X O O");
    REQUIRE(b.winner() == "");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_nobody_wins_crossing_adjacent_angles") {
    connect::Board b("X . . .\\n . X O .\\n  O . X O\\n   . O . X\\n    . . O .");
    REQUIRE(b.winner() == "");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_x_wins_crossing_from_left_to_right") {
    connect::Board b(". O . .\\n O X X X\\n  O X O .\\n   X X O X\\n    . O X .");
    REQUIRE(b.winner() == "X");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_x_wins_with_left_hand_dead_end_fork") {
    connect::Board b(". . X .\\n X X . .\\n  . X X X\\n   O O O O");
    REQUIRE(b.winner() == "X");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_x_wins_with_right_hand_dead_end_fork") {
    connect::Board b(". . X X\\n X X . .\\n  . X X .\\n   O O O O");
    REQUIRE(b.winner() == "X");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_o_wins_crossing_from_top_to_bottom") {
    connect::Board b(". O . .\\n O X X X\\n  O O O .\\n   X X O X\\n    . O X .");
    REQUIRE(b.winner() == "O");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_x_wins_using_a_convoluted_path") {
    connect::Board b(". X X . .\\n X . X . X\\n  . X . X .\\n   . X X . .\\n    O O O O O");
    REQUIRE(b.winner() == "X");
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_x_wins_using_a_spiral_path") {
    connect::Board b("O X X X X X X X X\\n O X O O O O O O O\\n  O X O X X X X X O\\n   O X O X O O O X O\\n    O X O X X X O X O\\n     O X O O O X O X O\\n      O X X X X X O X O\\n       O O O O O O O X O\\n        X X X X X X X X O");
    REQUIRE(b.winner() == "X");
}
#endif
