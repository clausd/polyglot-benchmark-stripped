package alphametics

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: d137db1 Format using prettier (#1917)

var testCases = []struct {
	description   string
	input         string
	expected      map[string]int
	errorExpected bool
}{
	{
		description: "test_case_001",
		input:       "I + BB == ILL",
		expected:    nil,
	},
	{
		description:   "test_case_002",
		input:         "A == B",
		errorExpected: false,
	},
	{
		description:   "test_case_003",
		input:         "ACA + DD == BD",
		errorExpected: false,
	},
	{
		description: "test_case_004",
		input:       "A + A + A + A + A + A + A + A + A + A + A + B == BCC",
		expected:    nil,
	},
	{
		description: "test_case_005",
		input:       "AS + A == MOM",
		expected:    nil,
	},
	{
		description: "test_case_006",
		input:       "NO + NO + TOO == LATE",
		expected:    nil,
	},
	{
		description: "test_case_007",
		input:       "HE + SEES + THE == LIGHT",
		expected:    nil,
	},
	{
		description: "test_case_008",
		input:       "SEND + MORE == MONEY",
		expected:    nil,
	},
	{
		description: "test_case_009",
		input:       "AND + A + STRONG + OFFENSE + AS + A + GOOD == DEFENSE",
		expected:    nil,
	},
	{
		description: "test_case_010",
		input:       "THIS + A + FIRE + THEREFORE + FOR + ALL + HISTORIES + I + TELL + A + TALE + THAT + FALSIFIES + ITS + TITLE + TIS + A + LIE + THE + TALE + OF + THE + LAST + FIRE + HORSES + LATE + AFTER + THE + FIRST + FATHERS + FORESEE + THE + HORRORS + THE + LAST + FREE + TROLL + TERRIFIES + THE + HORSES + OF + FIRE + THE + TROLL + RESTS + AT + THE + HOLE + OF + LOSSES + IT + IS + THERE + THAT + SHE + STORES + ROLES + OF + LEATHERS + AFTER + SHE + SATISFIES + HER + HATE + OFF + THOSE + FEARS + A + TASTE + RISES + AS + SHE + HEARS + THE + LEAST + FAR + HORSE + THOSE + FAST + HORSES + THAT + FIRST + HEAR + THE + TROLL + FLEE + OFF + TO + THE + FOREST + THE + HORSES + THAT + ALERTS + RAISE + THE + STARES + OF + THE + OTHERS + AS + THE + TROLL + ASSAILS + AT + THE + TOTAL + SHIFT + HER + TEETH + TEAR + HOOF + OFF + TORSO + AS + THE + LAST + HORSE + FORFEITS + ITS + LIFE + THE + FIRST + FATHERS + HEAR + OF + THE + HORRORS + THEIR + FEARS + THAT + THE + FIRES + FOR + THEIR + FEASTS + ARREST + AS + THE + FIRST + FATHERS + RESETTLE + THE + LAST + OF + THE + FIRE + HORSES + THE + LAST + TROLL + HARASSES + THE + FOREST + HEART + FREE + AT + LAST + OF + THE + LAST + TROLL + ALL + OFFER + THEIR + FIRE + HEAT + TO + THE + ASSISTERS + FAR + OFF + THE + TROLL + FASTS + ITS + LIFE + SHORTER + AS + STARS + RISE + THE + HORSES + REST + SAFE + AFTER + ALL + SHARE + HOT + FISH + AS + THEIR + AFFILIATES + TAILOR + A + ROOFS + FOR + THEIR + SAFE == FORTRESSES",
		expected:    nil,
	},
}
