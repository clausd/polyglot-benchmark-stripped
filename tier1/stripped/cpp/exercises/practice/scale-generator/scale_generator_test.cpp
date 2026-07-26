#include "scale_generator.h"
#include <string>
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("test_case_001") {
    scale_generator::Scale s("C");
    s.chromatic() == std::vector<std::string>{"C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B"};
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_002") {
    scale_generator::Scale s("F");
    s.chromatic() == std::vector<std::string>{"F", "Gb", "G", "Ab", "A", "Bb", "B", "C", "Db", "D", "Eb", "E"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_003") {
    scale_generator::Scale s("C");
    s.interval("MMmMMMm") == std::vector<std::string>{"C", "D", "E", "F", "G", "A", "B", "C"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_004") {
    scale_generator::Scale s("G");
    s.interval("MMmMMMm") == std::vector<std::string>{"G", "A", "B", "C", "D", "E", "F#", "G"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_005") {
    scale_generator::Scale s("F");
    s.interval("MMmMMMm") == std::vector<std::string>{"F", "G", "A", "Bb", "C", "D", "E", "F"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_006") {
    scale_generator::Scale s("f#");
    s.interval("MmMMmMM") == std::vector<std::string>{"F#", "G#", "A", "B", "C#", "D", "E", "F#"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_007") {
    scale_generator::Scale s("bb");
    s.interval("MmMMmMM") == std::vector<std::string>{"Bb", "C", "Db", "Eb", "F", "Gb", "Ab", "Bb"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_008") {
    scale_generator::Scale s("d");
    s.interval("MmMMMmM") == std::vector<std::string>{"D", "E", "F", "G", "A", "B", "C", "D"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_009") {
    scale_generator::Scale s("Eb");
    s.interval("MMmMMmM") == std::vector<std::string>{"Eb", "F", "G", "Ab", "Bb", "C", "Db", "Eb"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_010") {
    scale_generator::Scale s("a");
    s.interval("MMMmMMm") == std::vector<std::string>{"A", "B", "C#", "D#", "E", "F#", "G#", "A"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_011") {
    scale_generator::Scale s("e");
    s.interval("mMMMmMM") == std::vector<std::string>{"E", "F", "G", "A", "B", "C", "D", "E"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_012") {
    scale_generator::Scale s("g");
    s.interval("mMMmMMM") == std::vector<std::string>{"G", "Ab", "Bb", "C", "Db", "Eb", "F", "G"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_013") {
    scale_generator::Scale s("d");
    s.interval("MmMMmAm") == std::vector<std::string>{"D", "E", "F", "G", "A", "Bb", "Db", "D"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_014") {
    scale_generator::Scale s("C");
    s.interval("MmMmMmMm") == std::vector<std::string>{"C", "D", "D#", "F", "F#", "G#", "A", "B", "C"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_015") {
    scale_generator::Scale s("Db");
    s.interval("MMMMMM") == std::vector<std::string>{"Db", "Eb", "F", "G", "A", "B", "Db"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_016") {
    scale_generator::Scale s("A");
    s.interval("MMAMA") == std::vector<std::string>{"A", "B", "C#", "E", "F#", "A"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_017") {
    scale_generator::Scale s("G");
    s.interval("mAMMMmm") == std::vector<std::string>{"G", "G#", "B", "C#", "D#", "F", "F#", "G"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_018") {
    scale_generator::Scale s("C");
    s.interval("MMmMMMm") == std::vector<std::string>{"C", "D", "E", "F", "G", "A", "B"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_019") {
    scale_generator::Scale s("G");
    s.interval("MMmMMMm") == std::vector<std::string>{"G", "A", "B", "C", "D", "E", "F#"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_020") {
    scale_generator::Scale s("F");
    s.interval("MMmMMMm") == std::vector<std::string>{"F", "G", "A", "Bb", "C", "D", "E"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_021") {
    scale_generator::Scale s("f#");
    s.interval("MmMMmMM") == std::vector<std::string>{"F#", "G#", "A", "B", "C#", "D", "E"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_022") {
    scale_generator::Scale s("bb");
    s.interval("MmMMmMM") == std::vector<std::string>{"Bb", "C", "Db", "Eb", "F", "Gb", "Ab"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_023") {
    scale_generator::Scale s("d");
    s.interval("MmMMMmM") == std::vector<std::string>{"D", "E", "F", "G", "A", "B", "C"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_024") {
    scale_generator::Scale s("Eb");
    s.interval("MMmMMmM") == std::vector<std::string>{"Eb", "F", "G", "Ab", "Bb", "C", "Db"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_025") {
    scale_generator::Scale s("a");
    s.interval("MMMmMMm") == std::vector<std::string>{"A", "B", "C#", "D#", "E", "F#", "G#"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_026") {
    scale_generator::Scale s("e");
    s.interval("mMMMmMM") == std::vector<std::string>{"E", "F", "G", "A", "B", "C", "D"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_027") {
    scale_generator::Scale s("g");
    s.interval("mMMmMMM") == std::vector<std::string>{"G", "Ab", "Bb", "C", "Db", "Eb", "F"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_028") {
    scale_generator::Scale s("d");
    s.interval("MmMMmAm") == std::vector<std::string>{"D", "E", "F", "G", "A", "Bb", "Db"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_029") {
    scale_generator::Scale s("C");
    s.interval("MmMmMmMm") == std::vector<std::string>{"C", "D", "D#", "F", "F#", "G#", "A", "B"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_030") {
    scale_generator::Scale s("Db");
    s.interval("MMMMMM") == std::vector<std::string>{"Db", "Eb", "F", "G", "A", "B"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_031") {
    scale_generator::Scale s("A");
    s.interval("MMAMA") == std::vector<std::string>{"A", "B", "C#", "E", "F#"};
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("test_case_032") {
    scale_generator::Scale s("G");
    s.interval("mAMMMmm") == std::vector<std::string>{"G", "G#", "B", "C#", "D#", "F", "F#"};
}
#endif
