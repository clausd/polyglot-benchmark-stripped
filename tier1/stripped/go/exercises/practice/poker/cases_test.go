package poker

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: ee65a27 Add new test cases for Poker (#2001)

type testCase struct {
	description string
	hands       []string
	expected    []string
}

var validTestCases = []testCase{
	{
		description: "test_case_001",
		hands:       []string{"4♤ 5♤ 7♡ 8♢ J♧"},
		expected:    []string{"4♤ 5♤ 7♡ 8♢ J♧"},
	},
	{
		description: "test_case_002",
		hands:       []string{"4♢ 5♤ 6♤ 8♢ 3♧", "2♤ 4♧ 7♤ 9♡ 10♡", "3♤ 4♤ 5♢ 6♡ J♡"},
		expected:    []string{"3♤ 4♤ 5♢ 6♡ J♡"},
	},
	{
		description: "test_case_003",
		hands:       []string{"4♢ 5♤ 6♤ 8♢ 3♧", "2♤ 4♧ 7♤ 9♡ 10♡", "3♤ 4♤ 5♢ 6♡ J♡", "3♡ 4♡ 5♧ 6♧ J♢"},
		expected:    []string{"3♤ 4♤ 5♢ 6♡ J♡", "3♡ 4♡ 5♧ 6♧ J♢"},
	},
	{
		description: "test_case_004",
		hands:       []string{"3♤ 5♡ 6♤ 8♢ 7♡", "2♤ 5♢ 6♢ 8♧ 7♤"},
		expected:    []string{"3♤ 5♡ 6♤ 8♢ 7♡"},
	},
	{
		description: "test_case_005",
		hands:       []string{"4♤ 5♡ 6♧ 8♢ K♡", "2♤ 4♡ 6♤ 4♢ J♡"},
		expected:    []string{"2♤ 4♡ 6♤ 4♢ J♡"},
	},
	{
		description: "test_case_006",
		hands:       []string{"4♤ 2♡ 6♤ 2♢ J♡", "2♤ 4♡ 6♧ 4♢ J♢"},
		expected:    []string{"2♤ 4♡ 6♧ 4♢ J♢"},
	},
	{
		description: "test_case_007",
		hands:       []string{"2♤ 8♡ 6♤ 8♢ J♡", "4♤ 5♡ 4♧ 8♧ 5♧"},
		expected:    []string{"4♤ 5♡ 4♧ 8♧ 5♧"},
	},
	{
		description: "test_case_008",
		hands:       []string{"2♤ 8♡ 2♢ 8♢ 3♡", "4♤ 5♡ 4♧ 8♤ 5♢"},
		expected:    []string{"2♤ 8♡ 2♢ 8♢ 3♡"},
	},
	{
		description: "test_case_009",
		hands:       []string{"2♤ Q♤ 2♧ Q♢ J♡", "J♢ Q♡ J♤ 8♢ Q♧"},
		expected:    []string{"J♢ Q♡ J♤ 8♢ Q♧"},
	},
	{
		description: "test_case_010",
		hands:       []string{"J♢ Q♡ J♤ 8♢ Q♧", "J♤ Q♤ J♧ 2♢ Q♢"},
		expected:    []string{"J♢ Q♡ J♤ 8♢ Q♧"},
	},
	{
		description: "test_case_011",
		hands:       []string{"6♤ 6♡ 3♤ 3♡ A♤", "7♡ 7♤ 2♡ 2♤ A♧"},
		expected:    []string{"7♡ 7♤ 2♡ 2♤ A♧"},
	},
	{
		description: "test_case_012",
		hands:       []string{"5♧ 2♤ 5♤ 4♡ 4♧", "6♤ 2♤ 6♡ 7♧ 2♧"},
		expected:    []string{"6♤ 2♤ 6♡ 7♧ 2♧"},
	},
	{
		description: "test_case_013",
		hands:       []string{"2♤ 8♡ 2♡ 8♢ J♡", "4♤ 5♡ 4♧ 8♤ 4♡"},
		expected:    []string{"4♤ 5♡ 4♧ 8♤ 4♡"},
	},
	{
		description: "test_case_014",
		hands:       []string{"2♤ 2♡ 2♧ 8♢ J♡", "4♤ A♡ A♤ 8♧ A♢"},
		expected:    []string{"4♤ A♡ A♤ 8♧ A♢"},
	},
	{
		description: "test_case_015",
		hands:       []string{"4♤ A♡ A♤ 7♧ A♢", "4♤ A♡ A♤ 8♧ A♢"},
		expected:    []string{"4♤ A♡ A♤ 8♧ A♢"},
	},
	{
		description: "test_case_016",
		hands:       []string{"4♤ 5♡ 4♧ 8♢ 4♡", "3♤ 4♢ 2♤ 6♢ 5♧"},
		expected:    []string{"3♤ 4♢ 2♤ 6♢ 5♧"},
	},
	{
		description: "test_case_017",
		hands:       []string{"4♤ 5♡ 4♧ 8♢ 4♡", "10♢ J♡ Q♤ K♢ A♧"},
		expected:    []string{"10♢ J♡ Q♤ K♢ A♧"},
	},
	{
		description: "test_case_018",
		hands:       []string{"4♤ 5♡ 4♧ 8♢ 4♡", "4♢ A♡ 3♤ 2♢ 5♧"},
		expected:    []string{"4♢ A♡ 3♤ 2♢ 5♧"},
	},
	{
		description: "test_case_019",
		hands:       []string{"4♤ 6♧ 7♤ 8♢ 5♡", "5♤ 7♡ 8♤ 9♢ 6♡"},
		expected:    []string{"5♤ 7♡ 8♤ 9♢ 6♡"},
	},
	{
		description: "test_case_020",
		hands:       []string{"2♡ 3♧ 4♢ 5♢ 6♡", "4♤ A♡ 3♤ 2♢ 5♡"},
		expected:    []string{"2♡ 3♧ 4♢ 5♢ 6♡"},
	},
	{
		description: "test_case_021",
		hands:       []string{"4♧ 6♡ 7♢ 8♢ 5♡", "2♤ 4♤ 5♤ 6♤ 7♤"},
		expected:    []string{"2♤ 4♤ 5♤ 6♤ 7♤"},
	},
	{
		description: "test_case_022",
		hands:       []string{"4♡ 7♡ 8♡ 9♡ 6♡", "2♤ 4♤ 5♤ 6♤ 7♤"},
		expected:    []string{"4♡ 7♡ 8♡ 9♡ 6♡"},
	},
	{
		description: "test_case_023",
		hands:       []string{"3♡ 6♡ 7♡ 8♡ 5♡", "4♤ 5♡ 4♧ 5♢ 4♡"},
		expected:    []string{"4♤ 5♡ 4♧ 5♢ 4♡"},
	},
	{
		description: "test_case_024",
		hands:       []string{"4♡ 4♤ 4♢ 9♤ 9♢", "5♡ 5♤ 5♢ 8♤ 8♢"},
		expected:    []string{"5♡ 5♤ 5♢ 8♤ 8♢"},
	},
	{
		description: "test_case_025",
		hands:       []string{"5♡ 5♤ 5♢ 9♤ 9♢", "5♡ 5♤ 5♢ 8♤ 8♢"},
		expected:    []string{"5♡ 5♤ 5♢ 9♤ 9♢"},
	},
	{
		description: "test_case_026",
		hands:       []string{"4♤ 5♡ 4♢ 5♢ 4♡", "3♤ 3♡ 2♤ 3♢ 3♧"},
		expected:    []string{"3♤ 3♡ 2♤ 3♢ 3♧"},
	},
	{
		description: "test_case_027",
		hands:       []string{"2♤ 2♡ 2♧ 8♢ 2♢", "4♤ 5♡ 5♤ 5♢ 5♧"},
		expected:    []string{"4♤ 5♡ 5♤ 5♢ 5♧"},
	},
	{
		description: "test_case_028",
		hands:       []string{"3♤ 3♡ 2♤ 3♢ 3♧", "3♤ 3♡ 4♤ 3♢ 3♧"},
		expected:    []string{"3♤ 3♡ 4♤ 3♢ 3♧"},
	},
	{
		description: "test_case_029",
		hands:       []string{"4♤ 5♡ 5♤ 5♢ 5♧", "7♤ 8♤ 9♤ 6♤ 10♤"},
		expected:    []string{"7♤ 8♤ 9♤ 6♤ 10♤"},
	},
	{
		description: "test_case_030",
		hands:       []string{"4♡ 6♡ 7♡ 8♡ 5♡", "5♤ 7♤ 8♤ 9♤ 6♤"},
		expected:    []string{"5♤ 7♤ 8♤ 9♤ 6♤"},
	},
}
