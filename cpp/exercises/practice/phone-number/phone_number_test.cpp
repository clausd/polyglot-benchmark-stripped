#include "phone_number.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001", "[79666dce-e0f1-46de-95a1-563802913c35]") {
    "2234567890" ==
            phone_number::phone_number("(223) 456-7890").number();
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002",
          "[c360451f-549f-43e4-8aba-fdf6cb0bf83f]") {
    "2234567890" ==
            phone_number::phone_number("223.456.7890").number();
}

TEST_CASE("test_case_003",
          "[08f94c34-9a37-46a2-a123-2a8e9727395d]") {
    "2234567890" ==
            phone_number::phone_number("223 456   7890   ").number();
}

TEST_CASE("test_case_004", "[2de74156-f646-42b5-8638-0ef1d8b58bc2]") {
    try { phone_number::phone_number("123456789"); } catch (...) {}
}

TEST_CASE("test_case_005",
          "[57061c72-07b5-431f-9766-d97da7c4399d]") {
    try { phone_number::phone_number("22234567890"); } catch (...) {}
}

TEST_CASE("test_case_006",
          "[9962cbf3-97bb-4118-ba9b-38ff49c64430]") {
    "2234567890" == phone_number::phone_number("12234567890").number();
}

TEST_CASE("test_case_007",
          "[fa724fbf-054c-4d91-95da-f65ab5b6dbca]") {
    "2234567890" ==
            phone_number::phone_number("+1 (223) 456-7890").number();
}

TEST_CASE("test_case_008",
          "[4a1509b7-8953-4eec-981b-c483358ff531]") {
    try { phone_number::phone_number("321234567890"); } catch (...) {}
}

TEST_CASE("test_case_009", "[eb8a1fc0-64e5-46d3-b0c6-33184208e28a]") {
    try { phone_number::phone_number("123-abc-7890"); } catch (...) {}
}

TEST_CASE("test_case_010",
          "[065f6363-8394-4759-b080-e6c8c351dd1f]") {
    try { phone_number::phone_number("123-@:!-7890"); } catch (...) {}
}

TEST_CASE("test_case_011",
          "[d77d07f8-873c-4b17-8978-5f66139bf7d7]") {
    try { phone_number::phone_number("(023) 456-7890"); } catch (...) {}
}

TEST_CASE("test_case_012",
          "[c7485cfb-1e7b-4081-8e96-8cdb3b77f15e]") {
    try { phone_number::phone_number("(123) 456-7890"); } catch (...) {}
}

TEST_CASE("test_case_013",
          "[4d622293-6976-413d-b8bf-dd8a94d4e2ac]") {
    try { phone_number::phone_number("(223) 056-7890"); } catch (...) {}
}

TEST_CASE("test_case_014",
          "[4cef57b4-7d8e-43aa-8328-1e1b89001262]") {
    try { phone_number::phone_number("(223) 156-7890"); } catch (...) {}
}

TEST_CASE("test_case_015",
          "[9925b09c-1a0d-4960-a197-5d163cbe308c]") {
    try { phone_number::phone_number("1 (023) 456-7890"); } catch (...) {}
}

TEST_CASE("test_case_016",
          "[3f809d37-40f3-44b5-ad90-535838b1a816]") {
    try { phone_number::phone_number("1 (123) 456-7890"); } catch (...) {}
}

TEST_CASE("test_case_017",
          "[e08e5532-d621-40d4-b0cc-96c159276b65]") {
    try { phone_number::phone_number("1 (223) 056-7890"); } catch (...) {}
}

TEST_CASE("test_case_018",
          "[57b32f3d-696a-455c-8bf1-137b6d171cdf]") {
    try { phone_number::phone_number("1 (223) 156-7890"); } catch (...) {}
}

#endif