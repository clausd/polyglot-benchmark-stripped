#include "alphametics.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001",
          "[e0c08b07-9028-4d5f-91e1-d178fead8e1a]") {
    auto result = alphametics::solve("I + BB == ILL");
    result.has_value();
    auto m = *result;
    m.at('I') == 1;
    m.at('B') == 9;
    m.at('L') == 0;
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002",
          "[a504ee41-cb92-4ec2-9f11-c37e95ab3f25]") {
    auto result = alphametics::solve("A == B");
    result.has_value();
}

TEST_CASE("test_case_003",
          "[4e3b81d2-be7b-4c5c-9a80-cd72bc6d465a]") {
    auto result = alphametics::solve("ACA + DD == BD");
    result.has_value();
}

TEST_CASE("test_case_004",
          "[8a3e3168-d1ee-4df7-94c7-b9c54845ac3a]") {
    auto result = alphametics::solve(
        "A + A + A + A + A + A + A + A + A + A + A + B == BCC");
    result.has_value();
    auto m = *result;
    m.at('A') == 9;
    m.at('B') == 1;
    m.at('C') == 0;
}

TEST_CASE("test_case_005",
          "[a9630645-15bd-48b6-a61e-d85c4021cc09]") {
    auto result = alphametics::solve("AS + A == MOM");
    result.has_value();
    auto m = *result;
    m.at('A') == 9;
    m.at('S') == 2;
    m.at('M') == 1;
    m.at('O') == 0;
}

TEST_CASE("test_case_006", "[3d905a86-5a52-4e4e-bf80-8951535791bd]") {
    auto result = alphametics::solve("NO + NO + TOO == LATE");
    result.has_value();
    auto m = *result;
    m.at('N') == 7;
    m.at('O') == 4;
    m.at('T') == 9;
    m.at('L') == 1;
    m.at('A') == 0;
    m.at('E') == 2;
}

TEST_CASE("test_case_007",
          "[4febca56-e7b7-4789-97b9-530d09ba95f0]") {
    auto result = alphametics::solve("HE + SEES + THE == LIGHT");
    result.has_value();
    auto m = *result;
    m.at('E') == 4;
    m.at('G') == 2;
    m.at('H') == 5;
    m.at('I') == 0;
    m.at('L') == 1;
    m.at('S') == 9;
    m.at('T') == 7;
}

TEST_CASE("test_case_008",
          "[12125a75-7284-4f9a-a5fa-191471e0d44f]") {
    auto result = alphametics::solve("SEND + MORE == MONEY");
    result.has_value();
    auto m = *result;
    m.at('S') == 9;
    m.at('E') == 5;
    m.at('N') == 6;
    m.at('D') == 7;
    m.at('M') == 1;
    m.at('O') == 0;
    m.at('R') == 8;
    m.at('Y') == 2;
}

TEST_CASE("test_case_009", "[fb05955f-38dc-477a-a0b6-5ef78969fffa]") {
    auto result = alphametics::solve(
        "AND + A + STRONG + OFFENSE + AS + A + GOOD == DEFENSE");
    result.has_value();
    auto m = *result;
    m.at('A') == 5;
    m.at('D') == 3;
    m.at('E') == 4;
    m.at('F') == 7;
    m.at('G') == 8;
    m.at('N') == 0;
    m.at('O') == 2;
    m.at('R') == 1;
    m.at('S') == 6;
    m.at('T') == 9;
}

TEST_CASE("test_case_010",
          "[9a101e81-9216-472b-b458-b513a7adacf7]") {
    auto result = alphametics::solve(
        "THIS + A + FIRE + THEREFORE + FOR + ALL + HISTORIES + I + TELL + A + "
        "TALE + "
        "THAT + FALSIFIES + ITS + TITLE + TIS + A + LIE + THE + TALE + OF + "
        "THE + LAST + "
        "FIRE + HORSES + LATE + AFTER + THE + FIRST + FATHERS + FORESEE + THE "
        "+ HORRORS + "
        "THE + LAST + FREE + TROLL + TERRIFIES + THE + HORSES + OF + FIRE + "
        "THE + TROLL + "
        "RESTS + AT + THE + HOLE + OF + LOSSES + IT + IS + THERE + THAT + SHE "
        "+ STORES + "
        "ROLES + OF + LEATHERS + AFTER + SHE + SATISFIES + HER + HATE + OFF + "
        "THOSE + FEARS + "
        "A + TASTE + RISES + AS + SHE + HEARS + THE + LEAST + FAR + HORSE + "
        "THOSE + FAST + "
        "HORSES + THAT + FIRST + HEAR + THE + TROLL + FLEE + OFF + TO + THE + "
        "FOREST + THE + "
        "HORSES + THAT + ALERTS + RAISE + THE + STARES + OF + THE + OTHERS + "
        "AS + THE + TROLL + "
        "ASSAILS + AT + THE + TOTAL + SHIFT + HER + TEETH + TEAR + HOOF + OFF "
        "+ TORSO + AS + THE + "
        "LAST + HORSE + FORFEITS + ITS + LIFE + THE + FIRST + FATHERS + HEAR + "
        "OF + THE + HORRORS + "
        "THEIR + FEARS + THAT + THE + FIRES + FOR + THEIR + FEASTS + ARREST + "
        "AS + THE + FIRST + "
        "FATHERS + RESETTLE + THE + LAST + OF + THE + FIRE + HORSES + THE + "
        "LAST + TROLL + HARASSES + "
        "THE + FOREST + HEART + FREE + AT + LAST + OF + THE + LAST + TROLL + "
        "ALL + OFFER + THEIR + "
        "FIRE + HEAT + TO + THE + ASSISTERS + FAR + OFF + THE + TROLL + FASTS "
        "+ ITS + LIFE + SHORTER + "
        "AS + STARS + RISE + THE + HORSES + REST + SAFE + AFTER + ALL + SHARE "
        "+ HOT + FISH + AS + "
        "THEIR + AFFILIATES + TAILOR + A + ROOFS + FOR + THEIR + SAFE == "
        "FORTRESSES");
    result.has_value();
    auto m = *result;
    m.at('A') == 1;
    m.at('E') == 0;
    m.at('F') == 5;
    m.at('H') == 8;
    m.at('I') == 7;
    m.at('L') == 2;
    m.at('O') == 6;
    m.at('R') == 3;
    m.at('S') == 4;
    m.at('T') == 9;
}

#endif
