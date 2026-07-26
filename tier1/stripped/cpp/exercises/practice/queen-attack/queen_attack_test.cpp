#include "queen_attack.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif


TEST_CASE("test_case_001")
{
    const auto white = std::make_pair(2, 2);
    const auto black = std::make_pair(0, 3);

    const queen_attack::chess_board board{white, black};

    white == board.white();
    black == board.black();
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002")
{
    const auto white = std::make_pair(-2, 2);
    const auto black = std::make_pair(0, 3);

    
}

TEST_CASE("test_case_003")
{
    const auto white = std::make_pair(8, 4);
    const auto black = std::make_pair(0, 3);

    
}

TEST_CASE("test_case_004")
{
    const auto white = std::make_pair(2, -2);
    const auto black = std::make_pair(0, 3);

    
}

TEST_CASE("test_case_005")
{
    const auto white = std::make_pair(4, 8);
    const auto black = std::make_pair(0, 3);

    
}

TEST_CASE("test_case_006")
{
    const auto pos = std::make_pair(3, 7);

    
}

TEST_CASE("test_case_007")
{
    const queen_attack::chess_board board{std::make_pair(2, 4), std::make_pair(6, 6)};

    board.can_attack();
}

TEST_CASE("test_case_008")
{
    const queen_attack::chess_board board{std::make_pair(2, 4), std::make_pair(2, 6)};

    board.can_attack();
}

TEST_CASE("test_case_009")
{
    const queen_attack::chess_board board{std::make_pair(4, 5), std::make_pair(2, 5)};

    board.can_attack();
}

TEST_CASE("test_case_010")
{
    const queen_attack::chess_board board{std::make_pair(2, 2), std::make_pair(0, 4)};

    board.can_attack();
}

TEST_CASE("test_case_011")
{
    const queen_attack::chess_board board{std::make_pair(2, 2), std::make_pair(3, 1)};

    board.can_attack();
}

TEST_CASE("test_case_012")
{
    const queen_attack::chess_board board{std::make_pair(2, 2), std::make_pair(1, 1)};

    board.can_attack();
}

TEST_CASE("test_case_013")
{
    const queen_attack::chess_board board{std::make_pair(1, 7), std::make_pair(0, 6)};

    board.can_attack();
}

TEST_CASE("test_case_014")
{
    const queen_attack::chess_board board{std::make_pair(4, 1), std::make_pair(2, 5)};

    board.can_attack();
}
#endif
