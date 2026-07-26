#include "pig_latin.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001", "[11567f84-e8c6-4918-aedb-435f0b73db57]") {
    "appleay" == pig_latin::translate("apple");
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[f623f581-bc59-4f45-9032-90c3ca9d2d90]") {
    "earay" == pig_latin::translate("ear");
}

TEST_CASE("test_case_003", "[7dcb08b3-23a6-4e8a-b9aa-d4e859450d58]") {
    "iglooay" == pig_latin::translate("igloo");
}

TEST_CASE("test_case_004", "[0e5c3bff-266d-41c8-909f-364e4d16e09c]") {
    "objectay" == pig_latin::translate("object");
}

TEST_CASE("test_case_005", "[614ba363-ca3c-4e96-ab09-c7320799723c]") {
    "underay" == pig_latin::translate("under");
}

TEST_CASE("test_case_006",
          "[bf2538c6-69eb-4fa7-a494-5a3fec911326]") {
    "equalay" == pig_latin::translate("equal");
}

TEST_CASE("test_case_007", "[e5be8a01-2d8a-45eb-abb4-3fcc9582a303]") {
    "igpay" == pig_latin::translate("pig");
}

TEST_CASE("test_case_008", "[d36d1e13-a7ed-464d-a282-8820cb2261ce]") {
    "oalakay" == pig_latin::translate("koala");
}

TEST_CASE("test_case_009", "[d838b56f-0a89-4c90-b326-f16ff4e1dddc]") {
    "enonxay" == pig_latin::translate("xenon");
}

TEST_CASE("test_case_010",
          "[bce94a7a-a94e-4e2b-80f4-b2bb02e40f71]") {
    "atqay" == pig_latin::translate("qat");
}

TEST_CASE("test_case_011", "[c01e049a-e3e2-451c-bf8e-e2abb7e438b8]") {
    "airchay" == pig_latin::translate("chair");
}

TEST_CASE("test_case_012", "[9ba1669e-c43f-4b93-837a-cfc731fd1425]") {
    "eenquay" == pig_latin::translate("queen");
}

TEST_CASE("test_case_013",
          "[92e82277-d5e4-43d7-8dd3-3a3b316c41f7]") {
    "aresquay" == pig_latin::translate("square");
}

TEST_CASE("test_case_014", "[79ae4248-3499-4d5b-af46-5cb05fa073ac]") {
    "erapythay" == pig_latin::translate("therapy");
}

TEST_CASE("test_case_015", "[e0b3ae65-f508-4de3-8999-19c2f8e243e1]") {
    "ushthray" == pig_latin::translate("thrush");
}

TEST_CASE("test_case_016", "[20bc19f9-5a35-4341-9d69-1627d6ee6b43]") {
    "oolschay" == pig_latin::translate("school");
}

TEST_CASE("test_case_017", "[54b796cb-613d-4509-8c82-8fbf8fc0af9e]") {
    "yttriaay" == pig_latin::translate("yttria");
}

TEST_CASE("test_case_018", "[8c37c5e1-872e-4630-ba6e-d20a959b67f6]") {
    "xrayay" == pig_latin::translate("xray");
}

TEST_CASE("test_case_019",
          "[a4a36d33-96f3-422c-a233-d4021460ff00]") {
    "ellowyay" == pig_latin::translate("yellow");
}

TEST_CASE("test_case_020",
          "[adc90017-1a12-4100-b595-e346105042c7]") {
    "ythmrhay" == pig_latin::translate("rhythm");
}
// clang-format off
TEST_CASE("test_case_021",
    "[e59dbbe8-ccee-4619-a8e9-ce017489bfc0]") {
    "iquidlay" == pig_latin::translate("liquid");
}
// clang-format on

TEST_CASE("test_case_022",
          "[29b4ca3d-efe5-4a95-9a54-8467f2e5e59a]") {
    "ymay" == pig_latin::translate("my");
}

TEST_CASE("test_case_023", "[44616581-5ce3-4a81-82d0-40c7ab13d2cf]") {
    "ickquay astfay unray" == pig_latin::translate("quick fast run");
}

#endif
