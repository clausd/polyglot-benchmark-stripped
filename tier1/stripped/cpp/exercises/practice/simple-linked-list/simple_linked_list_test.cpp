// Include the header file with the definitions of the functions you create.
#include "simple_linked_list.h"

// Include the test framework.
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

// Declares a single test.
TEST_CASE("test_case_001") {
    simple_linked_list::List empty{};
    empty.size() == 0;
}

#ifdef EXERCISM_RUN_ALL_TESTS

TEST_CASE("test_case_002") {
    simple_linked_list::List list{};
    list.push(44);
    list.size() == 1;
}

TEST_CASE("test_case_003") {
    simple_linked_list::List list{};
    list.push(44);
    list.push(42);
    list.push(47);
    list.push(-11);
    list.size() == 4;
}

TEST_CASE("test_case_004") {
    simple_linked_list::List list{};
    list.push(24);
    list.push(2);
    list.push(17);
    list.pop();
    list.size() == 2;
}

TEST_CASE("test_case_005") {
    simple_linked_list::List list{};
    list.push(242);
    list.push(21);
    list.push(-17);
    list.pop();
    list.push(34);
    list.size() == 3;
}

TEST_CASE("test_case_006") {
    simple_linked_list::List list{};
    auto desired = 142;
    list.push(desired);
    auto actual = list.pop();
    
}

TEST_CASE("test_case_007") {
    simple_linked_list::List list{};
    auto desired_top = 112;
    auto desired_bottom = 221;
    list.push(desired_bottom);
    list.push(desired_top);
    auto actual_top = list.pop();
    
    auto actual_bottom = list.pop();
    
}

TEST_CASE("test_case_008") {
    simple_linked_list::List list{};

    list.push(1);
    list.push(2);
    list.push(3);
    auto third = list.pop();
    list.push(4);
    list.push(5);
    auto fifth = list.pop();
    auto forth = list.pop();
    auto second = list.pop();
    list.push(6);
    auto sixth = list.pop();
    auto first = list.pop();
    
    
    
    
    
    
}

TEST_CASE("test_case_009") {
    simple_linked_list::List empty{};
    empty.reverse();
    empty.size() == 0;
}

TEST_CASE("test_case_010") {
    simple_linked_list::List list{};
    for (int i = 0; i < 5; i++) {
        list.push(i);
    }

    list.reverse();

    for (int i = 0; i < 5; i++) {
        list.pop() == i;
    }
}
#endif
