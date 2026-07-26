#include "affine_cipher.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001", "[2ee1d9af-1c43-416c-b41b-cefd7d4d2b2a]") {
    affine_cipher::encode("yes", 5, 7) == "xbt";
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[785bade9-e98b-4d4f-a5b0-087ba3d7de4b]") {
    affine_cipher::encode("no", 15, 18) == "fu";
}

TEST_CASE("test_case_003", "[2854851c-48fb-40d8-9bf6-8f192ed25054]") {
    affine_cipher::encode("OMG", 21, 3) == "lvz";
}

TEST_CASE("test_case_004", "[bc0c1244-b544-49dd-9777-13a770be1bad]") {
    affine_cipher::encode("O M G", 25, 47) == "hjp";
}

TEST_CASE("test_case_005", "[381a1a20-b74a-46ce-9277-3778625c9e27]") {
    affine_cipher::encode("mindblowingly", 11, 15) ==
            "rzcwa gnxzc dgt";
}

TEST_CASE("test_case_006", "[6686f4e2-753b-47d4-9715-876fdc59029d]") {
    affine_cipher::encode("Testing,1 2 3, testing.", 3, 4) ==
            "jqgjc rw123 jqgjc rw";
}

TEST_CASE("test_case_007", "[ae23d5bd-30a8-44b6-afbe-23c8c0c7faa3]") {
    affine_cipher::encode("Truth is fiction.", 5, 17) ==
            "iynia fdqfb ifje";
}

TEST_CASE("test_case_008", "[c93a8a4d-426c-42ef-9610-76ded6f7ef57]") {
    affine_cipher::encode(
                "The quick brown fox jumps over the lazy dog.", 17, 33) ==
            "swxtj npvyk lruol iejdc blaxk swxmh qzglf";
}

TEST_CASE("test_case_009",
          "[0673638a-4375-40bd-871c-fb6a2c28effb]") {
    try { affine_cipher::encode("This is a test.", 6, 17); } catch (...) {}
}

TEST_CASE("test_case_010", "[3f0ac7e2-ec0e-4a79-949e-95e414953438]") {
    affine_cipher::decode("tytgn fjr", 3, 7) == "exercism";
}

TEST_CASE("test_case_011", "[241ee64d-5a47-4092-a5d7-7939d259e077]") {
    affine_cipher::decode("qdwju nqcro muwhn odqun oppmd aunwd o", 19,
                                  16) == "anobstacleisoftenasteppingstone";
}

TEST_CASE("test_case_012", "[33fb16a1-765a-496f-907f-12e644837f5e]") {
    affine_cipher::decode("odpoz ub123 odpoz ub", 25, 7) ==
            "testing123testing";
}

TEST_CASE("test_case_013", "[20bc9dce-c5ec-4db6-a3f1-845c776bcbf7]") {
    affine_cipher::decode("swxtj npvyk lruol iejdc blaxk swxmh qzglf",
                                  17,
                                  33) == "thequickbrownfoxjumpsoverthelazydog";
}

TEST_CASE("test_case_014",
          "[623e78c0-922d-49c5-8702-227a3e8eaf81]") {
    affine_cipher::decode("swxtjnpvyklruoliejdcblaxkswxmhqzglf", 17,
                                  33) == "thequickbrownfoxjumpsoverthelazydog";
}

TEST_CASE("test_case_015",
          "[58fd5c2a-1fd9-4563-a80a-71cff200f26f]") {
    affine_cipher::decode("vszzm    cly   yd cg    qdp", 15, 16) ==
            "jollygreengiant";
}

TEST_CASE("test_case_016",
          "[b004626f-c186-4af9-a3f4-58f74cdb86d5]") {
    try { affine_cipher::decode("Test", 13, 5); } catch (...) {}
}

#endif
