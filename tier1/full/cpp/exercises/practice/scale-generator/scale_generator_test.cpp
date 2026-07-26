#include "scale_generator.h"
#include <string>
#include <vector>
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("case_001_chromatic_scale_with_sharps") {
    scale_generator::Scale s("C");
    REQUIRE(s.chromatic() == std::vector<std::string>{"C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B"});
}

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_002_chromatic_scale_with_flats") {
    scale_generator::Scale s("F");
    REQUIRE(s.chromatic() == std::vector<std::string>{"F", "Gb", "G", "Ab", "A", "Bb", "B", "C", "Db", "D", "Eb", "E"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_003_simple_major_scale") {
    scale_generator::Scale s("C");
    REQUIRE(s.interval("MMmMMMm") == std::vector<std::string>{"C", "D", "E", "F", "G", "A", "B", "C"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_004_major_scale_with_sharps") {
    scale_generator::Scale s("G");
    REQUIRE(s.interval("MMmMMMm") == std::vector<std::string>{"G", "A", "B", "C", "D", "E", "F#", "G"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_005_major_scale_with_flats") {
    scale_generator::Scale s("F");
    REQUIRE(s.interval("MMmMMMm") == std::vector<std::string>{"F", "G", "A", "Bb", "C", "D", "E", "F"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_006_minor_scale_with_sharps") {
    scale_generator::Scale s("f#");
    REQUIRE(s.interval("MmMMmMM") == std::vector<std::string>{"F#", "G#", "A", "B", "C#", "D", "E", "F#"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_007_minor_scale_with_flats") {
    scale_generator::Scale s("bb");
    REQUIRE(s.interval("MmMMmMM") == std::vector<std::string>{"Bb", "C", "Db", "Eb", "F", "Gb", "Ab", "Bb"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_008_dorian_mode") {
    scale_generator::Scale s("d");
    REQUIRE(s.interval("MmMMMmM") == std::vector<std::string>{"D", "E", "F", "G", "A", "B", "C", "D"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_009_mixolydian_mode") {
    scale_generator::Scale s("Eb");
    REQUIRE(s.interval("MMmMMmM") == std::vector<std::string>{"Eb", "F", "G", "Ab", "Bb", "C", "Db", "Eb"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_010_lydian_mode") {
    scale_generator::Scale s("a");
    REQUIRE(s.interval("MMMmMMm") == std::vector<std::string>{"A", "B", "C#", "D#", "E", "F#", "G#", "A"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_011_phrygian_mode") {
    scale_generator::Scale s("e");
    REQUIRE(s.interval("mMMMmMM") == std::vector<std::string>{"E", "F", "G", "A", "B", "C", "D", "E"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_012_locrian_mode") {
    scale_generator::Scale s("g");
    REQUIRE(s.interval("mMMmMMM") == std::vector<std::string>{"G", "Ab", "Bb", "C", "Db", "Eb", "F", "G"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_013_harmonic_minor") {
    scale_generator::Scale s("d");
    REQUIRE(s.interval("MmMMmAm") == std::vector<std::string>{"D", "E", "F", "G", "A", "Bb", "Db", "D"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_014_octatonic") {
    scale_generator::Scale s("C");
    REQUIRE(s.interval("MmMmMmMm") == std::vector<std::string>{"C", "D", "D#", "F", "F#", "G#", "A", "B", "C"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_015_hexatonic") {
    scale_generator::Scale s("Db");
    REQUIRE(s.interval("MMMMMM") == std::vector<std::string>{"Db", "Eb", "F", "G", "A", "B", "Db"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_016_pentatonic") {
    scale_generator::Scale s("A");
    REQUIRE(s.interval("MMAMA") == std::vector<std::string>{"A", "B", "C#", "E", "F#", "A"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_017_enigmatic") {
    scale_generator::Scale s("G");
    REQUIRE(s.interval("mAMMMmm") == std::vector<std::string>{"G", "G#", "B", "C#", "D#", "F", "F#", "G"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_018_simple_major_scale") {
    scale_generator::Scale s("C");
    REQUIRE(s.interval("MMmMMMm") == std::vector<std::string>{"C", "D", "E", "F", "G", "A", "B"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_019_major_scale_with_sharps") {
    scale_generator::Scale s("G");
    REQUIRE(s.interval("MMmMMMm") == std::vector<std::string>{"G", "A", "B", "C", "D", "E", "F#"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_020_major_scale_with_flats") {
    scale_generator::Scale s("F");
    REQUIRE(s.interval("MMmMMMm") == std::vector<std::string>{"F", "G", "A", "Bb", "C", "D", "E"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_021_minor_scale_with_sharps") {
    scale_generator::Scale s("f#");
    REQUIRE(s.interval("MmMMmMM") == std::vector<std::string>{"F#", "G#", "A", "B", "C#", "D", "E"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_022_minor_scale_with_flats") {
    scale_generator::Scale s("bb");
    REQUIRE(s.interval("MmMMmMM") == std::vector<std::string>{"Bb", "C", "Db", "Eb", "F", "Gb", "Ab"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_023_dorian_mode") {
    scale_generator::Scale s("d");
    REQUIRE(s.interval("MmMMMmM") == std::vector<std::string>{"D", "E", "F", "G", "A", "B", "C"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_024_mixolydian_mode") {
    scale_generator::Scale s("Eb");
    REQUIRE(s.interval("MMmMMmM") == std::vector<std::string>{"Eb", "F", "G", "Ab", "Bb", "C", "Db"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_025_lydian_mode") {
    scale_generator::Scale s("a");
    REQUIRE(s.interval("MMMmMMm") == std::vector<std::string>{"A", "B", "C#", "D#", "E", "F#", "G#"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_026_phrygian_mode") {
    scale_generator::Scale s("e");
    REQUIRE(s.interval("mMMMmMM") == std::vector<std::string>{"E", "F", "G", "A", "B", "C", "D"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_027_locrian_mode") {
    scale_generator::Scale s("g");
    REQUIRE(s.interval("mMMmMMM") == std::vector<std::string>{"G", "Ab", "Bb", "C", "Db", "Eb", "F"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_028_harmonic_minor") {
    scale_generator::Scale s("d");
    REQUIRE(s.interval("MmMMmAm") == std::vector<std::string>{"D", "E", "F", "G", "A", "Bb", "Db"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_029_octatonic") {
    scale_generator::Scale s("C");
    REQUIRE(s.interval("MmMmMmMm") == std::vector<std::string>{"C", "D", "D#", "F", "F#", "G#", "A", "B"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_030_hexatonic") {
    scale_generator::Scale s("Db");
    REQUIRE(s.interval("MMMMMM") == std::vector<std::string>{"Db", "Eb", "F", "G", "A", "B"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_031_pentatonic") {
    scale_generator::Scale s("A");
    REQUIRE(s.interval("MMAMA") == std::vector<std::string>{"A", "B", "C#", "E", "F#"});
}
#endif

#if defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("case_032_enigmatic") {
    scale_generator::Scale s("G");
    REQUIRE(s.interval("mAMMMmm") == std::vector<std::string>{"G", "G#", "B", "C#", "D#", "F", "F#"});
}
#endif
