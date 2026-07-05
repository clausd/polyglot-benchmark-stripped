#include "allergies.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001", "[17fc7296-2440-4ac4-ad7b-d07c321bc5a0]") {
	false == allergies::allergy_test(0).is_allergic_to("eggs");
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[07ced27b-1da5-4c2e-8ae2-cb2791437546]") {
	true == allergies::allergy_test(1).is_allergic_to("eggs");
}

TEST_CASE("test_case_003", "[5035b954-b6fa-4b9b-a487-dae69d8c5f96]") {
	true == allergies::allergy_test(3).is_allergic_to("eggs");
}

TEST_CASE("test_case_004", "[64a6a83a-5723-4b5b-a896-663307403310]") {
	false == allergies::allergy_test(2).is_allergic_to("eggs");
}

TEST_CASE("test_case_005", "[90c8f484-456b-41c4-82ba-2d08d93231c6]") {
	true == allergies::allergy_test(255).is_allergic_to("eggs");
}

TEST_CASE("test_case_006", "[d266a59a-fccc-413b-ac53-d57cb1f0db9d]") {
	false == allergies::allergy_test(0).is_allergic_to("peanuts");
}

TEST_CASE("test_case_007", "[ea210a98-860d-46b2-a5bf-50d8995b3f2a]") {
	true == allergies::allergy_test(2).is_allergic_to("peanuts");
}

TEST_CASE("test_case_008", "[eac69ae9-8d14-4291-ac4b-7fd2c73d3a5b]") {
	true == allergies::allergy_test(7).is_allergic_to("peanuts");
}

TEST_CASE("test_case_009", "[9152058c-ce39-4b16-9b1d-283ec6d25085]") {
	false == allergies::allergy_test(5).is_allergic_to("peanuts");
}

TEST_CASE("test_case_010", "[d2d71fd8-63d5-40f9-a627-fbdaf88caeab]") {
	true == allergies::allergy_test(255).is_allergic_to("peanuts");
}

TEST_CASE("test_case_011", "[b948b0a1-cbf7-4b28-a244-73ff56687c80]") {
	false == allergies::allergy_test(0).is_allergic_to("shellfish");
}

TEST_CASE("test_case_012", "[9ce9a6f3-53e9-4923-85e0-73019047c567]") {
	true == allergies::allergy_test(4).is_allergic_to("shellfish");
}

TEST_CASE("test_case_013", "[b272fca5-57ba-4b00-bd0c-43a737ab2131]") {
	true == allergies::allergy_test(14).is_allergic_to("shellfish");
}

TEST_CASE("test_case_014", "[21ef8e17-c227-494e-8e78-470a1c59c3d8]") {
	false == allergies::allergy_test(10).is_allergic_to("shellfish");
}

TEST_CASE("test_case_015", "[cc789c19-2b5e-4c67-b146-625dc8cfa34e]") {
	true == allergies::allergy_test(255).is_allergic_to("shellfish");
}

TEST_CASE("test_case_016", "[651bde0a-2a74-46c4-ab55-02a0906ca2f5]") {
	false == allergies::allergy_test(0).is_allergic_to("strawberries");
}

TEST_CASE("test_case_017", "[b649a750-9703-4f5f-b7f7-91da2c160ece]") {
	true == allergies::allergy_test(8).is_allergic_to("strawberries");
}

TEST_CASE("test_case_018", "[50f5f8f3-3bac-47e6-8dba-2d94470a4bc6]") {
	true == allergies::allergy_test(28).is_allergic_to("strawberries");
}

TEST_CASE("test_case_019", "[23dd6952-88c9-48d7-a7d5-5d0343deb18d]") {
	false == allergies::allergy_test(20).is_allergic_to("strawberries");
}

TEST_CASE("test_case_020", "[74afaae2-13b6-43a2-837a-286cd42e7d7e]") {
	true == allergies::allergy_test(255).is_allergic_to("strawberries");
}

TEST_CASE("test_case_021", "[c49a91ef-6252-415e-907e-a9d26ef61723]") {
	false == allergies::allergy_test(0).is_allergic_to("tomatoes");
}

TEST_CASE("test_case_022", "[b69c5131-b7d0-41ad-a32c-e1b2cc632df8]") {
	true == allergies::allergy_test(16).is_allergic_to("tomatoes");
}

TEST_CASE("test_case_023", "[1ca50eb1-f042-4ccf-9050-341521b929ec]") {
	true == allergies::allergy_test(56).is_allergic_to("tomatoes");
}

TEST_CASE("test_case_024", "[e9846baa-456b-4eff-8025-034b9f77bd8e]") {
	false == allergies::allergy_test(40).is_allergic_to("tomatoes");
}

TEST_CASE("test_case_025", "[b2414f01-f3ad-4965-8391-e65f54dad35f]") {
	true == allergies::allergy_test(255).is_allergic_to("tomatoes");
}

TEST_CASE("test_case_026", "[978467ab-bda4-49f7-b004-1d011ead947c]") {
	false == allergies::allergy_test(0).is_allergic_to("chocolate");
}

TEST_CASE("test_case_027", "[59cf4e49-06ea-4139-a2c1-d7aad28f8cbc]") {
	true == allergies::allergy_test(32).is_allergic_to("chocolate");
}

TEST_CASE("test_case_028", "[b0a7c07b-2db7-4f73-a180-565e07040ef1]") {
	true == allergies::allergy_test(112).is_allergic_to("chocolate");
}

TEST_CASE("test_case_029", "[f5506893-f1ae-482a-b516-7532ba5ca9d2]") {
	false == allergies::allergy_test(80).is_allergic_to("chocolate");
}

TEST_CASE("test_case_030", "[02debb3d-d7e2-4376-a26b-3c974b6595c6]") {
	true == allergies::allergy_test(255).is_allergic_to("chocolate");
}

TEST_CASE("test_case_031", "[17f4a42b-c91e-41b8-8a76-4797886c2d96]") {
	false == allergies::allergy_test(0).is_allergic_to("pollen");
}

TEST_CASE("test_case_032", "[7696eba7-1837-4488-882a-14b7b4e3e399]") {
	true == allergies::allergy_test(64).is_allergic_to("pollen");
}

TEST_CASE("test_case_033", "[9a49aec5-fa1f-405d-889e-4dfc420db2b6]") {
	true == allergies::allergy_test(224).is_allergic_to("pollen");
}

TEST_CASE("test_case_034", "[3cb8e79f-d108-4712-b620-aa146b1954a9]") {
	false == allergies::allergy_test(160).is_allergic_to("pollen");
}

TEST_CASE("test_case_035", "[1dc3fe57-7c68-4043-9d51-5457128744b2]") {
	true == allergies::allergy_test(255).is_allergic_to("pollen");
}

TEST_CASE("test_case_036", "[d3f523d6-3d50-419b-a222-d4dfd62ce314]") {
	false == allergies::allergy_test(0).is_allergic_to("cats");
}

TEST_CASE("test_case_037", "[eba541c3-c886-42d3-baef-c048cb7fcd8f]") {
	true == allergies::allergy_test(128).is_allergic_to("cats");
}

TEST_CASE("test_case_038", "[ba718376-26e0-40b7-bbbe-060287637ea5]") {
	true == allergies::allergy_test(192).is_allergic_to("cats");
}

TEST_CASE("test_case_039", "[3c6dbf4a-5277-436f-8b88-15a206f2d6c4]") {
	false == allergies::allergy_test(64).is_allergic_to("cats");
}

TEST_CASE("test_case_040", "[1faabb05-2b98-4995-9046-d83e4a48a7c1]") {
	true == allergies::allergy_test(255).is_allergic_to("cats");
}

TEST_CASE("test_case_041", "[f9c1b8e7-7dc5-4887-aa93-cebdcc29dd8f]") {
	std::unordered_set<std::string> expected ={};
	expected == allergies::allergy_test(0).get_allergies();
}

TEST_CASE("test_case_042", "[9e1a4364-09a6-4d94-990f-541a94a4c1e8]") {
	std::unordered_set<std::string> expected ={"eggs"};
	expected == allergies::allergy_test(1).get_allergies();
}

TEST_CASE("test_case_043", "[8851c973-805e-4283-9e01-d0c0da0e4695]") {
	std::unordered_set<std::string> expected ={"peanuts"};
	expected == allergies::allergy_test(2).get_allergies();
}

TEST_CASE("test_case_044", "[2c8943cb-005e-435f-ae11-3e8fb558ea98]") {
	std::unordered_set<std::string> expected ={"strawberries"};
	expected == allergies::allergy_test(8).get_allergies();
}

TEST_CASE("test_case_045", "[6fa95d26-044c-48a9-8a7b-9ee46ec32c5c]") {
	std::unordered_set<std::string> expected ={"eggs", "peanuts"};
	expected == allergies::allergy_test(3).get_allergies();
}

TEST_CASE("test_case_046", "[19890e22-f63f-4c5c-a9fb-fb6eacddfe8e]") {
	std::unordered_set<std::string> expected ={"eggs", "shellfish"};
	expected == allergies::allergy_test(5).get_allergies();
}

TEST_CASE("test_case_047", "[4b68f470-067c-44e4-889f-c9fe28917d2f]") {
	std::unordered_set<std::string> expected ={"strawberries", "tomatoes", "chocolate", "pollen", "cats"};
	expected == allergies::allergy_test(248).get_allergies();
}

TEST_CASE("test_case_048", "[0881b7c5-9efa-4530-91bd-68370d054bc7]") {
	std::unordered_set<std::string> expected ={"eggs", "peanuts", "shellfish", "strawberries", "tomatoes", "chocolate", "pollen", "cats"};
	expected == allergies::allergy_test(255).get_allergies();
}

TEST_CASE("test_case_049", "[12ce86de-b347-42a0-ab7c-2e0570f0c65b]") {
	std::unordered_set<std::string> expected ={"eggs", "shellfish", "strawberries", "tomatoes", "chocolate", "pollen", "cats"};
	expected == allergies::allergy_test(509).get_allergies();
}

TEST_CASE("test_case_050", "[93c2df3e-4f55-4fed-8116-7513092819cd]") {
	std::unordered_set<std::string> expected ={"eggs"};
	expected == allergies::allergy_test(257).get_allergies();
}

#endif
