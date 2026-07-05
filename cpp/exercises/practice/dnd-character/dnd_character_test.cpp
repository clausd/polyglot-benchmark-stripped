#include "dnd_character.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

#include <sstream>

using namespace Catch;
using namespace Catch::Matchers;

template <typename T>
class IsBetweenMatcher : public MatcherBase<T> {
    T m_begin, m_end;
public:
    IsBetweenMatcher(T begin, T end) :
        m_begin(begin), m_end(end) {
    }
    bool match(T const& in) const override {
        return in >= m_begin && in <= m_end;
    }
    std::string describe() const override {
        std::ostringstream ss;
        ss << "should be between " << m_begin << " and " << m_end;
        return ss.str();
    }
};

TEST_CASE("test_case_001", "[1e9ae1dc-35bd-43ba-aa08-e4b94c20fa37]") {
	-4 == dnd_character::modifier(3);
}

#if defined(EXERCISM_RUN_ALL_TESTS)

TEST_CASE("test_case_002", "[cc9bb24e-56b8-4e9e-989d-a0d1a29ebb9c]") {
	-3 == dnd_character::modifier(4);
}

TEST_CASE("test_case_003", "[5b519fcd-6946-41ee-91fe-34b4f9808326]") {
	-3 == dnd_character::modifier(5);
}

TEST_CASE("test_case_004", "[dc2913bd-6d7a-402e-b1e2-6d568b1cbe21]") {
	-2 == dnd_character::modifier(6);
}

TEST_CASE("test_case_005", "[099440f5-0d66-4b1a-8a10-8f3a03cc499f]") {
	-2 == dnd_character::modifier(7);
}

TEST_CASE("test_case_006", "[cfda6e5c-3489-42f0-b22b-4acb47084df0]") {
	-1 == dnd_character::modifier(8);
}

TEST_CASE("test_case_007", "[c70f0507-fa7e-4228-8463-858bfbba1754]") {
	-1 == dnd_character::modifier(9);
}

TEST_CASE("test_case_008", "[6f4e6c88-1cd9-46a0-92b8-db4a99b372f7]") {
	0 == dnd_character::modifier(10);
}

TEST_CASE("test_case_009", "[e00d9e5c-63c8-413f-879d-cd9be9697097]") {
	0 == dnd_character::modifier(11);
}

TEST_CASE("test_case_010", "[eea06f3c-8de0-45e7-9d9d-b8cab4179715]") {
	1 == dnd_character::modifier(12);
}

TEST_CASE("test_case_011", "[9c51f6be-db72-4af7-92ac-b293a02c0dcd]") {
	1 == dnd_character::modifier(13);
}

TEST_CASE("test_case_012", "[94053a5d-53b6-4efc-b669-a8b5098f7762]") {
	2 == dnd_character::modifier(14);
}

TEST_CASE("test_case_013", "[8c33e7ca-3f9f-4820-8ab3-65f2c9e2f0e2]") {
	2 == dnd_character::modifier(15);
}

TEST_CASE("test_case_014", "[c3ec871e-1791-44d0-b3cc-77e5fb4cd33d]") {
	3 == dnd_character::modifier(16);
}

TEST_CASE("test_case_015", "[3d053cee-2888-4616-b9fd-602a3b1efff4]") {
	3 == dnd_character::modifier(17);
}

TEST_CASE("test_case_016", "[bafd997a-e852-4e56-9f65-14b60261faee]") {
	4 == dnd_character::modifier(18);
}

TEST_CASE("test_case_017", "[4f28f19c-2e47-4453-a46a-c0d365259c14]") {
	int result{dnd_character::ability()};
	CHECK_THAT(result, IsBetweenMatcher(3, 18));
}

TEST_CASE("test_case_018", "[385d7e72-864f-4e88-8279-81a7d75b04ad]") {
	dnd_character::Character character;
	CHECK_THAT(character.strength, IsBetweenMatcher(3, 18));
	CHECK_THAT(character.dexterity, IsBetweenMatcher(3, 18));
	CHECK_THAT(character.constitution, IsBetweenMatcher(3, 18));
	CHECK_THAT(character.intelligence, IsBetweenMatcher(3, 18));
	CHECK_THAT(character.wisdom, IsBetweenMatcher(3, 18));
	CHECK_THAT(character.charisma, IsBetweenMatcher(3, 18));
	character.hitpoints == 10 + dnd_character::modifier(character.constitution);
}

#endif
