package queenattack

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 25c2ae5 build(deps): bump fast-uri from 3.1.0 to 3.1.2 (#2653)

type testCase struct {
	description string
	pos1, pos2  string
	expected    bool
}

var testCases = []testCase{
	{
		description: "test_case_001",
		pos1:        "e3",
		pos2:        "g7",
		expected:    false,
	},
	{
		description: "test_case_002",
		pos1:        "e3",
		pos2:        "g3",
		expected:    true,
	},
	{
		description: "test_case_003",
		pos1:        "f5",
		pos2:        "f3",
		expected:    true,
	},
	{
		description: "test_case_004",
		pos1:        "c3",
		pos2:        "e1",
		expected:    true,
	},
	{
		description: "test_case_005",
		pos1:        "c3",
		pos2:        "b4",
		expected:    true,
	},
	{
		description: "test_case_006",
		pos1:        "c3",
		pos2:        "b2",
		expected:    true,
	},
	{
		description: "test_case_007",
		pos1:        "h2",
		pos2:        "g1",
		expected:    true,
	},
	{
		description: "test_case_008",
		pos1:        "b5",
		pos2:        "f3",
		expected:    false,
	},
}
