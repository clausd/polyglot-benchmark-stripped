package connect

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 42dd0ce Remove version (#1678)

var testCases = []struct {
	description string
	board       []string
	expected    string
}{
	{
		description: "test_case_001",
		board: []string{
			". . . . .",
			" . . . . .",
			"  . . . . .",
			"   . . . . .",
			"    . . . . .",
		},
		expected: "",
	},
	{
		description: "test_case_002",
		board: []string{
			"X",
		},
		expected: "",
	},
	{
		description: "test_case_003",
		board: []string{
			"O",
		},
		expected: "",
	},
	{
		description: "test_case_004",
		board: []string{
			"O O O X",
			" X . . X",
			"  X . . X",
			"   X O O O",
		},
		expected: "",
	},
	{
		description: "test_case_005",
		board: []string{
			"X O . .",
			" O X X X",
			"  O X O .",
			"   . O X .",
			"    X X O O",
		},
		expected: "",
	},
	{
		description: "test_case_006",
		board: []string{
			"X . . .",
			" . X O .",
			"  O . X O",
			"   . O . X",
			"    . . O .",
		},
		expected: "",
	},
	{
		description: "test_case_007",
		board: []string{
			". O . .",
			" O X X X",
			"  O X O .",
			"   X X O X",
			"    . O X .",
		},
		expected: "",
	},
	{
		description: "test_case_008",
		board: []string{
			". O . .",
			" O X X X",
			"  O O O .",
			"   X X O X",
			"    . O X .",
		},
		expected: "",
	},
	{
		description: "test_case_009",
		board: []string{
			". X X . .",
			" X . X . X",
			"  . X . X .",
			"   . X X . .",
			"    O O O O O",
		},
		expected: "",
	},
	{
		description: "test_case_010",
		board: []string{
			"O X X X X X X X X",
			" O X O O O O O O O",
			"  O X O X X X X X O",
			"   O X O X O O O X O",
			"    O X O X X X O X O",
			"     O X O O O X O X O",
			"      O X X X X X O X O",
			"       O O O O O O O X O",
			"        X X X X X X X X O",
		},
		expected: "",
	},
}
