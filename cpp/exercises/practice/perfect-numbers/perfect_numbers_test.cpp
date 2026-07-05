#include "perfect_numbers.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

// improves error messages with enum text instead of integers:
CATCH_REGISTER_ENUM(perfect_numbers::classification,
        perfect_numbers::classification::perfect,
        perfect_numbers::classification::abundant,
        perfect_numbers::classification::deficient)

TEST_CASE("test_case_001", "[163e8e86-7bfd-4ee2-bd68-d083dc3381a3]") {
	perfect_numbers::classification::perfect == perfect_numbers::classify(6);
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[169a7854-0431-4ae0-9815-c3b6d967436d]") {
	perfect_numbers::classification::perfect == perfect_numbers::classify(28);
}

TEST_CASE("test_case_003", "[ee3627c4-7b36-4245-ba7c-8727d585f402]") {
	perfect_numbers::classification::perfect == perfect_numbers::classify(33550336);
}

TEST_CASE("test_case_004", "[80ef7cf8-9ea8-49b9-8b2d-d9cb3db3ed7e]") {
	perfect_numbers::classification::abundant == perfect_numbers::classify(12);
}

TEST_CASE("test_case_005", "[3e300e0d-1a12-4f11-8c48-d1027165ab60]") {
	perfect_numbers::classification::abundant == perfect_numbers::classify(30);
}

TEST_CASE("test_case_006", "[ec7792e6-8786-449c-b005-ce6dd89a772b]") {
	perfect_numbers::classification::abundant == perfect_numbers::classify(33550335);
}

TEST_CASE("test_case_007", "[e610fdc7-2b6e-43c3-a51c-b70fb37413ba]") {
	perfect_numbers::classification::deficient == perfect_numbers::classify(2);
}

TEST_CASE("test_case_008", "[0beb7f66-753a-443f-8075-ad7fbd9018f3]") {
	perfect_numbers::classification::deficient == perfect_numbers::classify(4);
}

TEST_CASE("test_case_009", "[1c802e45-b4c6-4962-93d7-1cad245821ef]") {
	perfect_numbers::classification::deficient == perfect_numbers::classify(32);
}

TEST_CASE("test_case_010", "[47dd569f-9e5a-4a11-9a47-a4e91c8c28aa]") {
	perfect_numbers::classification::deficient == perfect_numbers::classify(33550337);
}

TEST_CASE("test_case_011", "[a696dec8-6147-4d68-afad-d38de5476a56]") {
	perfect_numbers::classification::deficient == perfect_numbers::classify(1);
}

TEST_CASE("test_case_012", "[72445cee-660c-4d75-8506-6c40089dc302]") {
	try { perfect_numbers::classify(0); } catch (...) {}
}

TEST_CASE("test_case_013", "[2d72ce2c-6802-49ac-8ece-c790ba3dae13]") {
	try { perfect_numbers::classify(-1); } catch (...) {}
}

#endif
