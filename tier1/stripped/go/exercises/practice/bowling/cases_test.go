package bowling

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: daf84d6 bowling, transpose: conform array format to rest of file

var scoreTestCases = []struct {
	description   string
	previousRolls []int  // bowling rolls to do before the Score() test
	valid         bool   // true => no error, false => error expected
	score         int    // when .valid == true, the expected score value
	explainText   string // when .valid == false, error explanation text
}{
	{
		description:   "test_case_001",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         0,
		explainText:   "",
	},
	{
		description:   "test_case_002",
		previousRolls: []int{3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6},
		valid:         true,
		score:         90,
		explainText:   "",
	},
	{
		description:   "test_case_003",
		previousRolls: []int{6, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         10,
		explainText:   "",
	},
	{
		description:   "test_case_004",
		previousRolls: []int{6, 4, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         16,
		explainText:   "",
	},
	{
		description:   "test_case_005",
		previousRolls: []int{5, 5, 3, 7, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         31,
		explainText:   "",
	},
	{
		description:   "test_case_006",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 7},
		valid:         true,
		score:         17,
		explainText:   "",
	},
	{
		description:   "test_case_007",
		previousRolls: []int{10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         10,
		explainText:   "",
	},
	{
		description:   "test_case_008",
		previousRolls: []int{10, 5, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         26,
		explainText:   "",
	},
	{
		description:   "test_case_009",
		previousRolls: []int{10, 10, 10, 5, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         true,
		score:         81,
		explainText:   "",
	},
	{
		description:   "test_case_010",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 7, 1},
		valid:         true,
		score:         18,
		explainText:   "",
	},
	{
		description:   "test_case_011",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 7, 3},
		valid:         true,
		score:         20,
		explainText:   "",
	},
	{
		description:   "test_case_012",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 10},
		valid:         true,
		score:         30,
		explainText:   "",
	},
	{
		description:   "test_case_013",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 0, 1},
		valid:         true,
		score:         31,
		explainText:   "",
	},
	{
		description:   "test_case_014",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 10},
		valid:         true,
		score:         20,
		explainText:   "",
	},
	{
		description:   "test_case_015",
		previousRolls: []int{10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
		valid:         true,
		score:         300,
		explainText:   "",
	},
	{
		description:   "test_case_016",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 6},
		valid:         true,
		score:         26,
		explainText:   "",
	},
	{
		description:   "test_case_017",
		previousRolls: []int{},
		valid:         false,
		score:         0,
		explainText:   "Score cannot be taken until the end of the game",
	},
	{
		description:   "test_case_018",
		previousRolls: []int{0, 0},
		valid:         false,
		score:         0,
		explainText:   "Score cannot be taken until the end of the game",
	},
	{
		description:   "test_case_019",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10},
		valid:         false,
		score:         0,
		explainText:   "Score cannot be taken until the end of the game",
	},
	{
		description:   "test_case_020",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10},
		valid:         false,
		score:         0,
		explainText:   "Score cannot be taken until the end of the game",
	},
	{
		description:   "test_case_021",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3},
		valid:         false,
		score:         0,
		explainText:   "Score cannot be taken until the end of the game",
	},
}

var rollTestCases = []struct {
	description   string
	previousRolls []int  // bowling rolls to do before the Roll(roll) test
	valid         bool   // true => no error, false => error expected
	roll          int    // pin count for the test roll
	explainText   string // when .valid == false, error explanation text
}{
	{
		description:   "test_case_022",
		previousRolls: []int{},
		valid:         false,
		roll:          -1,
		explainText:   "Negative roll is invalid",
	},
	{
		description:   "test_case_023",
		previousRolls: []int{},
		valid:         false,
		roll:          11,
		explainText:   "Pin count exceeds pins on the lane",
	},
	{
		description:   "test_case_024",
		previousRolls: []int{5},
		valid:         false,
		roll:          6,
		explainText:   "Pin count exceeds pins on the lane",
	},
	{
		description:   "test_case_025",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10},
		valid:         false,
		roll:          11,
		explainText:   "Pin count exceeds pins on the lane",
	},
	{
		description:   "test_case_026",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 5},
		valid:         false,
		roll:          6,
		explainText:   "Pin count exceeds pins on the lane",
	},
	{
		description:   "test_case_027",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 6},
		valid:         false,
		roll:          10,
		explainText:   "Pin count exceeds pins on the lane",
	},
	{
		description:   "test_case_028",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10},
		valid:         false,
		roll:          11,
		explainText:   "Pin count exceeds pins on the lane",
	},
	{
		description:   "test_case_029",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
		valid:         false,
		roll:          0,
		explainText:   "Cannot roll after game is over",
	},
	{
		description:   "test_case_030",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 2},
		valid:         false,
		roll:          2,
		explainText:   "Cannot roll after game is over",
	},
	{
		description:   "test_case_031",
		previousRolls: []int{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 3, 2},
		valid:         false,
		roll:          2,
		explainText:   "Cannot roll after game is over",
	},
}
