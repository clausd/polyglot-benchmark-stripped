package wordy

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: d137db1 Format using prettier (#1917)

type wordyTest struct {
	description string
	question    string
	expectError bool
	expected    int
}

var tests = []wordyTest{
	{
		description: "test_case_001",
		question:    "What is 5?",
		expectError: false,
		expected:    5,
	},
	{
		description: "test_case_002",
		question:    "What is 1 plus 1?",
		expectError: false,
		expected:    2,
	},
	{
		description: "test_case_003",
		question:    "What is 53 plus 2?",
		expectError: false,
		expected:    55,
	},
	{
		description: "test_case_004",
		question:    "What is -1 plus -10?",
		expectError: false,
		expected:    -11,
	},
	{
		description: "test_case_005",
		question:    "What is 123 plus 45678?",
		expectError: false,
		expected:    45801,
	},
	{
		description: "test_case_006",
		question:    "What is 4 minus -12?",
		expectError: false,
		expected:    16,
	},
	{
		description: "test_case_007",
		question:    "What is -3 multiplied by 25?",
		expectError: false,
		expected:    -75,
	},
	{
		description: "test_case_008",
		question:    "What is 33 divided by -3?",
		expectError: false,
		expected:    -11,
	},
	{
		description: "test_case_009",
		question:    "What is 1 plus 1 plus 1?",
		expectError: false,
		expected:    3,
	},
	{
		description: "test_case_010",
		question:    "What is 1 plus 5 minus -2?",
		expectError: false,
		expected:    8,
	},
	{
		description: "test_case_011",
		question:    "What is 20 minus 4 minus 13?",
		expectError: false,
		expected:    3,
	},
	{
		description: "test_case_012",
		question:    "What is 17 minus 6 plus 3?",
		expectError: false,
		expected:    14,
	},
	{
		description: "test_case_013",
		question:    "What is 2 multiplied by -2 multiplied by 3?",
		expectError: false,
		expected:    -12,
	},
	{
		description: "test_case_014",
		question:    "What is -3 plus 7 multiplied by -2?",
		expectError: false,
		expected:    -8,
	},
	{
		description: "test_case_015",
		question:    "What is -12 divided by 2 divided by -3?",
		expectError: false,
		expected:    2,
	},
	{
		description: "test_case_016",
		question:    "What is 52 cubed?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_017",
		question:    "Who is the President of the United States?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_018",
		question:    "What is 1 plus?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_019",
		question:    "What is?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_020",
		question:    "What is 1 plus plus 2?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_021",
		question:    "What is 1 plus 2 1?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_022",
		question:    "What is 1 2 plus?",
		expectError: true,
		expected:    0,
	},
	{
		description: "test_case_023",
		question:    "What is plus 1 2?",
		expectError: true,
		expected:    0,
	},
}
