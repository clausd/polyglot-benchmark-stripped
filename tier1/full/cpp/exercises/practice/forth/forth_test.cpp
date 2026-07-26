#include "forth.h"
#include <vector>
#include <string>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_numbers_just_get_pushed_onto_the_stack") {
    forth::Forth f;
    f.eval("1 2 3 4 5");
    REQUIRE(f.stack() == std::vector<int>{1, 2, 3, 4, 5});
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_pushes_negative_numbers_onto_the_stack") {
    forth::Forth f;
    f.eval("-1 -2 -3 -4 -5");
    REQUIRE(f.stack() == std::vector<int>{-1, -2, -3, -4, -5});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_can_add_two_numbers") {
    forth::Forth f;
    f.eval("1 2 +");
    REQUIRE(f.stack() == std::vector<int>{3});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("+"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_errors_if_there_is_only_one_value_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 +"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_more_than_two_values_on_the_stack") {
    forth::Forth f;
    f.eval("1 2 3 +");
    REQUIRE(f.stack() == std::vector<int>{1, 5});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_can_subtract_two_numbers") {
    forth::Forth f;
    f.eval("3 4 -");
    REQUIRE(f.stack() == std::vector<int>{-1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("-"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_errors_if_there_is_only_one_value_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 -"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_more_than_two_values_on_the_stack") {
    forth::Forth f;
    f.eval("1 12 3 -");
    REQUIRE(f.stack() == std::vector<int>{1, 9});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_can_multiply_two_numbers") {
    forth::Forth f;
    f.eval("2 4 *");
    REQUIRE(f.stack() == std::vector<int>{8});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("*"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_errors_if_there_is_only_one_value_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 *"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_more_than_two_values_on_the_stack") {
    forth::Forth f;
    f.eval("1 2 3 *");
    REQUIRE(f.stack() == std::vector<int>{1, 6});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_can_divide_two_numbers") {
    forth::Forth f;
    f.eval("12 3 /");
    REQUIRE(f.stack() == std::vector<int>{4});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_performs_integer_division") {
    forth::Forth f;
    f.eval("8 3 /");
    REQUIRE(f.stack() == std::vector<int>{2});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_errors_if_dividing_by_zero") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("4 0 /"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("/"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_019_errors_if_there_is_only_one_value_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 /"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_020_more_than_two_values_on_the_stack") {
    forth::Forth f;
    f.eval("1 12 3 /");
    REQUIRE(f.stack() == std::vector<int>{1, 4});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_021_addition_and_subtraction") {
    forth::Forth f;
    f.eval("1 2 + 4 -");
    REQUIRE(f.stack() == std::vector<int>{-1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_022_multiplication_and_division") {
    forth::Forth f;
    f.eval("2 4 * 3 /");
    REQUIRE(f.stack() == std::vector<int>{2});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_023_multiplication_and_addition") {
    forth::Forth f;
    f.eval("1 3 4 * +");
    REQUIRE(f.stack() == std::vector<int>{13});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_024_addition_and_multiplication") {
    forth::Forth f;
    f.eval("1 3 4 + *");
    REQUIRE(f.stack() == std::vector<int>{7});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_025_copies_a_value_on_the_stack") {
    forth::Forth f;
    f.eval("1 dup");
    REQUIRE(f.stack() == std::vector<int>{1, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_026_copies_the_top_value_on_the_stack") {
    forth::Forth f;
    f.eval("1 2 dup");
    REQUIRE(f.stack() == std::vector<int>{1, 2, 2});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_027_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("dup"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_028_removes_the_top_value_on_the_stack_if_it_is_the_only_one") {
    forth::Forth f;
    f.eval("1 drop");
    REQUIRE(f.stack() == std::vector<int>{});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_029_removes_the_top_value_on_the_stack_if_it_is_not_the_only_one") {
    forth::Forth f;
    f.eval("1 2 drop");
    REQUIRE(f.stack() == std::vector<int>{1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_030_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("drop"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_031_swaps_the_top_two_values_on_the_stack_if_they_are_the_only_ones") {
    forth::Forth f;
    f.eval("1 2 swap");
    REQUIRE(f.stack() == std::vector<int>{2, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_032_swaps_the_top_two_values_on_the_stack_if_they_are_not_the_only_ones") {
    forth::Forth f;
    f.eval("1 2 3 swap");
    REQUIRE(f.stack() == std::vector<int>{1, 3, 2});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_033_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("swap"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_034_errors_if_there_is_only_one_value_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 swap"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_035_copies_the_second_element_if_there_are_only_two") {
    forth::Forth f;
    f.eval("1 2 over");
    REQUIRE(f.stack() == std::vector<int>{1, 2, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_036_copies_the_second_element_if_there_are_more_than_two") {
    forth::Forth f;
    f.eval("1 2 3 over");
    REQUIRE(f.stack() == std::vector<int>{1, 2, 3, 2});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_037_errors_if_there_is_nothing_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("over"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_038_errors_if_there_is_only_one_value_on_the_stack") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("1 over"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_039_can_consist_of_built_in_words") {
    forth::Forth f;
    f.eval(": dup-twice dup dup ;");
    f.eval("1 dup-twice");
    REQUIRE(f.stack() == std::vector<int>{1, 1, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_040_execute_in_the_right_order") {
    forth::Forth f;
    f.eval(": countup 1 2 3 ;");
    f.eval("countup");
    REQUIRE(f.stack() == std::vector<int>{1, 2, 3});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_041_can_override_other_user_defined_words") {
    forth::Forth f;
    f.eval(": foo dup ;");
    f.eval(": foo dup dup ;");
    f.eval("1 foo");
    REQUIRE(f.stack() == std::vector<int>{1, 1, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_042_can_override_built_in_words") {
    forth::Forth f;
    f.eval(": swap dup ;");
    f.eval("1 swap");
    REQUIRE(f.stack() == std::vector<int>{1, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_043_can_override_built_in_operators") {
    forth::Forth f;
    f.eval(": + * ;");
    f.eval("3 4 +");
    REQUIRE(f.stack() == std::vector<int>{12});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_044_can_use_different_words_with_the_same_name") {
    forth::Forth f;
    f.eval(": foo 5 ;");
    f.eval(": bar foo ;");
    f.eval(": foo 6 ;");
    f.eval("bar foo");
    REQUIRE(f.stack() == std::vector<int>{5, 6});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_045_can_define_word_that_uses_word_with_the_same_name") {
    forth::Forth f;
    f.eval(": foo 10 ;");
    f.eval(": foo foo 1 + ;");
    f.eval("foo");
    REQUIRE(f.stack() == std::vector<int>{11});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_046_cannot_redefine_non_negative_numbers") {
    forth::Forth f;
    bool ok = true;
    try { f.eval(": 1 2 ;"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_047_cannot_redefine_negative_numbers") {
    forth::Forth f;
    bool ok = true;
    try { f.eval(": -1 2 ;"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_048_errors_if_executing_a_non_existent_word") {
    forth::Forth f;
    bool ok = true;
    try { f.eval("foo"); } catch (...) { ok = false; }
    REQUIRE_FALSE(ok);
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_049_only_defines_locally") {
    { forth::Forth f;
      f.eval(": + - ;");
      f.eval("1 1 +");
      REQUIRE(f.stack() == std::vector<int>{0}); }
    forth::Forth f;
    f.eval("1 1 +");
    REQUIRE(f.stack() == std::vector<int>{2});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_050_dup_is_case_insensitive") {
    forth::Forth f;
    f.eval("1 DUP Dup dup");
    REQUIRE(f.stack() == std::vector<int>{1, 1, 1, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_051_drop_is_case_insensitive") {
    forth::Forth f;
    f.eval("1 2 3 4 DROP Drop drop");
    REQUIRE(f.stack() == std::vector<int>{1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_052_swap_is_case_insensitive") {
    forth::Forth f;
    f.eval("1 2 SWAP 3 Swap 4 swap");
    REQUIRE(f.stack() == std::vector<int>{2, 3, 4, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_053_over_is_case_insensitive") {
    forth::Forth f;
    f.eval("1 2 OVER Over over");
    REQUIRE(f.stack() == std::vector<int>{1, 2, 1, 2, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_054_user_defined_words_are_case_insensitive") {
    forth::Forth f;
    f.eval(": foo dup ;");
    f.eval("1 FOO Foo foo");
    REQUIRE(f.stack() == std::vector<int>{1, 1, 1, 1});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_055_definitions_are_case_insensitive") {
    forth::Forth f;
    f.eval(": SWAP DUP Dup dup ;");
    f.eval("1 swap");
    REQUIRE(f.stack() == std::vector<int>{1, 1, 1, 1});
}
#endif
