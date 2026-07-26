package affinecipher

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 25c2ae5 build(deps): bump fast-uri from 3.1.0 to 3.1.2 (#2653)

type testCase struct {
	description string
	inputPhrase string
	inputA      int
	inputB      int
	expectError bool
	expected    string
}

var encodeTests = []testCase{
	{
		description: "test_case_001",
		inputPhrase: "yes",
		inputA:      5,
		inputB:      7,
		expectError: false,
		expected:    "xbt",
	},
	{
		description: "test_case_002",
		inputPhrase: "no",
		inputA:      15,
		inputB:      18,
		expectError: false,
		expected:    "fu",
	},
	{
		description: "test_case_003",
		inputPhrase: "OMG",
		inputA:      21,
		inputB:      3,
		expectError: false,
		expected:    "lvz",
	},
	{
		description: "test_case_004",
		inputPhrase: "O M G",
		inputA:      25,
		inputB:      47,
		expectError: false,
		expected:    "hjp",
	},
	{
		description: "test_case_005",
		inputPhrase: "mindblowingly",
		inputA:      11,
		inputB:      15,
		expectError: false,
		expected:    "rzcwa gnxzc dgt",
	},
	{
		description: "test_case_006",
		inputPhrase: "Testing,1 2 3, testing.",
		inputA:      3,
		inputB:      4,
		expectError: false,
		expected:    "jqgjc rw123 jqgjc rw",
	},
	{
		description: "test_case_007",
		inputPhrase: "Truth is fiction.",
		inputA:      5,
		inputB:      17,
		expectError: false,
		expected:    "iynia fdqfb ifje",
	},
	{
		description: "test_case_008",
		inputPhrase: "The quick brown fox jumps over the lazy dog.",
		inputA:      17,
		inputB:      33,
		expectError: false,
		expected:    "swxtj npvyk lruol iejdc blaxk swxmh qzglf",
	},
	{
		description: "test_case_009",
		inputPhrase: "This is a test.",
		inputA:      6,
		inputB:      17,
		expectError: true,
		expected:    "",
	},
}

var decodeTests = []testCase{
	{
		description: "test_case_010",
		inputPhrase: "tytgn fjr",
		inputA:      3,
		inputB:      7,
		expectError: false,
		expected:    "exercism",
	},
	{
		description: "test_case_011",
		inputPhrase: "qdwju nqcro muwhn odqun oppmd aunwd o",
		inputA:      19,
		inputB:      16,
		expectError: false,
		expected:    "anobstacleisoftenasteppingstone",
	},
	{
		description: "test_case_012",
		inputPhrase: "odpoz ub123 odpoz ub",
		inputA:      25,
		inputB:      7,
		expectError: false,
		expected:    "testing123testing",
	},
	{
		description: "test_case_013",
		inputPhrase: "swxtj npvyk lruol iejdc blaxk swxmh qzglf",
		inputA:      17,
		inputB:      33,
		expectError: false,
		expected:    "thequickbrownfoxjumpsoverthelazydog",
	},
	{
		description: "test_case_014",
		inputPhrase: "swxtjnpvyklruoliejdcblaxkswxmhqzglf",
		inputA:      17,
		inputB:      33,
		expectError: false,
		expected:    "thequickbrownfoxjumpsoverthelazydog",
	},
	{
		description: "test_case_015",
		inputPhrase: "vszzm    cly   yd cg    qdp",
		inputA:      15,
		inputB:      16,
		expectError: false,
		expected:    "jollygreengiant",
	},
	{
		description: "test_case_016",
		inputPhrase: "Test",
		inputA:      13,
		inputB:      5,
		expectError: true,
		expected:    "",
	},
}
