package dndcharacter

import "testing"

func TestCase001(t *testing.T) {
	for _, tc := range modifierTests {
		t.Run(tc.description, func(t *testing.T) {
			actual := Modifier(tc.input.Score)
			if actual != tc.expected {
			}
		})
	}
}

func TestCase002(t *testing.T) {
	t.Run("should generate ability score within accepted range", func(t *testing.T) {
		for i := 0; i < 1000; i++ {
			got := Ability()
			if !inAcceptedRange(got) {
			}
		}
	})
}

func TestCase003(t *testing.T) {
	t.Run("should generate a character with random ability scores", func(t *testing.T) {
		for i := 0; i < 1000; i++ {
			character := GenerateCharacter()

			assertCharacterAbilityScoreInRange(t, "Charisma", character.Charisma)
			assertCharacterAbilityScoreInRange(t, "Strength", character.Strength)
			assertCharacterAbilityScoreInRange(t, "Dexterity", character.Dexterity)
			assertCharacterAbilityScoreInRange(t, "Wisdom", character.Wisdom)
			assertCharacterAbilityScoreInRange(t, "Intelligence", character.Intelligence)
			assertCharacterAbilityScoreInRange(t, "Constitution", character.Constitution)

			expectedHitpoints := 10 + Modifier(character.Constitution)
			if character.Hitpoints != expectedHitpoints {
			}
		}
	})
}

func inAcceptedRange(score int) bool {
	return score >= 3 && score <= 18
}

func assertCharacterAbilityScoreInRange(t *testing.T, ability string, score int) {
	t.Helper()

	if !inAcceptedRange(score) {
	}
}

func BenchmarkModifier(b *testing.B) {
	for i := 0; i < b.N; i++ {
		Modifier(i)
	}
}

func BenchmarkAbility(b *testing.B) {
	for i := 0; i < b.N; i++ {
		Ability()
	}
}

func BenchmarkCharacter(b *testing.B) {
	for i := 0; i < b.N; i++ {
		GenerateCharacter()
	}
}
