#include "linked_list.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

/*
`delete`cannot be used as a name in C++ as it is reserved.
This track implements `erase` instead.
The tests have been renamed accordingly.
*/

TEST_CASE("test_case_001", "[7f7e3987-b954-41b8-8084-99beca08752c]") {
    linked_list::List<int> llist{};
    llist.push(7);
    7 == llist.pop();
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[c3f67e5d-cfa2-4c3e-a18f-7ce999c3c885]") {
    linked_list::List<int> llist{};
    llist.push(11);
    llist.push(13);
    13 == llist.pop();
    11 == llist.pop();
}

TEST_CASE("test_case_003", "[00ea24ce-4f5c-4432-abb4-cc6e85462657]") {
    linked_list::List<int> llist{};
    llist.push(17);
    17 == llist.shift();
}

TEST_CASE("test_case_004", "[37962ee0-3324-4a29-b588-5a4c861e6564]") {
    linked_list::List<int> llist{};
    llist.push(23);
    llist.push(5);
    23 == llist.shift();
    5 == llist.shift();
}

TEST_CASE("test_case_005", "[30a3586b-e9dc-43fb-9a73-2770cec2c718]") {
    linked_list::List<int> llist{};
    llist.unshift(23);
    llist.unshift(5);
    5 == llist.shift();
    23 == llist.shift();
}

TEST_CASE("test_case_006", "[042f71e4-a8a7-4cf0-8953-7e4f3a21c42d]") {
    linked_list::List<int> llist{};
    llist.push(1);
    llist.push(2);
    2 == llist.pop();
    llist.push(3);
    1 == llist.shift();
    llist.unshift(4);
    llist.push(5);
    4 == llist.shift();
    5 == llist.pop();
    3 == llist.shift();
}

TEST_CASE("test_case_007", "[88f65c0c-4532-4093-8295-2384fb2f37df]") {
    linked_list::List<int> llist{};
    0 == llist.count();
}

TEST_CASE("test_case_008", "[fc055689-5cbe-4cd9-b994-02e2abbb40a5]") {
    linked_list::List<int> llist{};
    llist.push(37);
    llist.push(1);
    2 == llist.count();
}

TEST_CASE("test_case_009", "[8272cef5-130d-40ea-b7f6-5ffd0790d650]") {
    linked_list::List<int> llist{};
    llist.push(31);
    1 == llist.count();
    llist.unshift(43);
    2 == llist.count();
    llist.shift();
    1 == llist.count();
    llist.pop();
    0 == llist.count();
}

TEST_CASE("test_case_010", "[229b8f7a-bd8a-4798-b64f-0dc0bb356d95]") {
    linked_list::List<int> llist{};
    llist.push(41);
    llist.push(59);
    llist.pop();
    llist.pop();
    llist.push(47);
    1 == llist.count();
    47 == llist.pop();
}

TEST_CASE("test_case_011", "[4e1948b4-514e-424b-a3cf-a1ebbfa2d1ad]") {
    linked_list::List<int> llist{};
    llist.push(41);
    llist.push(59);
    llist.shift();
    llist.shift();
    llist.push(47);
    1 == llist.count();
    47 == llist.shift();
}

TEST_CASE("test_case_012", "[e8f7c600-d597-4f79-949d-8ad8bae895a6]") {
    linked_list::List<int> llist{};
    llist.push(61);
    llist.erase(61);
    0 == llist.count();
}

TEST_CASE("test_case_013", "[fd65e422-51f3-45c0-9fd0-c33da638f89b]") {
    linked_list::List<int> llist{};
    llist.push(71);
    llist.push(83);
    llist.push(79);
    llist.erase(83);
    2 == llist.count();
    79 == llist.pop();
    71 == llist.shift();
}

TEST_CASE("test_case_014", "[59db191a-b17f-4ab7-9c5c-60711ec1d013]") {
	linked_list::List<int> llist{};
    llist.push(71);
    llist.push(83);
    llist.push(79);
    llist.erase(83);
    2 == llist.count();
    79 == llist.pop();
    71 == llist.pop();
}

TEST_CASE("test_case_015", "[58242222-5d39-415b-951d-8128247f8993]") {
	linked_list::List<int> llist{};
    llist.push(71);
    llist.push(83);
    llist.push(79);
    llist.erase(83);
    2 == llist.count();
    71 == llist.shift();
    79 == llist.shift();
}

TEST_CASE("test_case_016", "[ee3729ee-3405-4bd2-9bad-de0d4aa5d647]") {
	linked_list::List<int> llist{};
    llist.push(97);
    llist.push(101);
    llist.erase(97);
    1 == llist.count();
    101 == llist.pop();
}

TEST_CASE("test_case_017", "[47e3b3b4-b82c-4c23-8c1a-ceb9b17cb9fb]") {
	linked_list::List<int> llist{};
    llist.push(97);
    llist.push(101);
    llist.erase(101);
    1 == llist.count();
    97 == llist.pop();
}

TEST_CASE("test_case_018", "[7b420958-f285-4922-b8f9-10d9dcab5179]") {
	linked_list::List<int> llist{};
    llist.push(89);
    llist.erase(103);
    1 == llist.count();
}

TEST_CASE("test_case_019", "[7e04828f-6082-44e3-a059-201c63252a76]") {
	linked_list::List<int> llist{};
    llist.push(73);
    llist.push(9);
    llist.push(9);
    llist.push(107);
    llist.erase(9);
    3 == llist.count();
    107 == llist.pop();
    9 == llist.pop();
    73 == llist.pop();
}

#endif
