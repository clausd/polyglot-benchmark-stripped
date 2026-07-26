package ocrnumbers

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 25c2ae5 build(deps): bump fast-uri from 3.1.0 to 3.1.2 (#2653)

type testCase struct {
	description string
	input       string
	expected    []string
	errorMsg    string
}

var testCases = []testCase{
	{
		description: "test_case_001",
		input:       "\n _ \n| |\n|_|\n   ",
		expected:    []string{"0"},
	},
	{
		description: "test_case_002",
		input:       "\n   \n  |\n  |\n   ",
		expected:    []string{"1"},
	},
	{
		description: "test_case_003",
		input:       "\n   \n  _\n  |\n   ",
		expected:    []string{"?"},
	},
	{
		description: "test_case_004",
		input:       "\n _ \n| |\n   ",
		errorMsg:    "number of input lines is not a multiple of four",
	},
	{
		description: "test_case_005",
		input:       "\n    \n   |\n   |\n    ",
		errorMsg:    "number of input columns is not a multiple of three",
	},
	{
		description: "test_case_006",
		input:       "\n       _     _        _  _ \n  |  || |  || |  |  || || |\n  |  ||_|  ||_|  |  ||_||_|\n                           ",
		expected:    []string{"110101100"},
	},
	{
		description: "test_case_007",
		input:       "\n       _     _           _ \n  |  || |  || |     || || |\n  |  | _|  ||_|  |  ||_||_|\n                           ",
		expected:    []string{"11?10?1?0"},
	},
	{
		description: "test_case_008",
		input:       "\n _ \n _|\n|_ \n   ",
		expected:    []string{"2"},
	},
	{
		description: "test_case_009",
		input:       "\n _ \n _|\n _|\n   ",
		expected:    []string{"3"},
	},
	{
		description: "test_case_010",
		input:       "\n   \n|_|\n  |\n   ",
		expected:    []string{"4"},
	},
	{
		description: "test_case_011",
		input:       "\n _ \n|_ \n _|\n   ",
		expected:    []string{"5"},
	},
	{
		description: "test_case_012",
		input:       "\n _ \n|_ \n|_|\n   ",
		expected:    []string{"6"},
	},
	{
		description: "test_case_013",
		input:       "\n _ \n  |\n  |\n   ",
		expected:    []string{"7"},
	},
	{
		description: "test_case_014",
		input:       "\n _ \n|_|\n|_|\n   ",
		expected:    []string{"8"},
	},
	{
		description: "test_case_015",
		input:       "\n _ \n|_|\n _|\n   ",
		expected:    []string{"9"},
	},
	{
		description: "test_case_016",
		input:       "\n    _  _     _  _  _  _  _  _ \n  | _| _||_||_ |_   ||_||_|| |\n  ||_  _|  | _||_|  ||_| _||_|\n                              ",
		expected:    []string{"1234567890"},
	},
	{
		description: "test_case_017",
		input:       "\n    _  _ \n  | _| _|\n  ||_  _|\n         \n    _  _ \n|_||_ |_ \n  | _||_|\n         \n _  _  _ \n  ||_||_|\n  ||_| _|\n         ",
		expected:    []string{"123", "456", "789"},
	},
}
