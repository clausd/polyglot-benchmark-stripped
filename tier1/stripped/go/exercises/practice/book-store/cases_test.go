package bookstore

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: ece572c [book-store] Made test descriptions consistent (#2016)

var testCases = []struct {
	description string
	basket      []int
	expected    int
}{
	{
		description: "test_case_001",
		basket:      []int{1},
		expected:    0,
	},
	{
		description: "test_case_002",
		basket:      []int{2, 2},
		expected:    0,
	},
	{
		description: "test_case_003",
		basket:      []int{},
		expected:    0,
	},
	{
		description: "test_case_004",
		basket:      []int{1, 2},
		expected:    0,
	},
	{
		description: "test_case_005",
		basket:      []int{1, 2, 3},
		expected:    0,
	},
	{
		description: "test_case_006",
		basket:      []int{1, 2, 3, 4},
		expected:    0,
	},
	{
		description: "test_case_007",
		basket:      []int{1, 2, 3, 4, 5},
		expected:    0,
	},
	{
		description: "test_case_008",
		basket:      []int{1, 1, 2, 2, 3, 3, 4, 5},
		expected:    0,
	},
	{
		description: "test_case_009",
		basket:      []int{1, 1, 2, 3, 4, 4, 5, 5},
		expected:    0,
	},
	{
		description: "test_case_010",
		basket:      []int{1, 1, 2, 2, 3, 4},
		expected:    0,
	},
	{
		description: "test_case_011",
		basket:      []int{1, 1, 2, 2, 3, 3, 4, 4, 5},
		expected:    0,
	},
	{
		description: "test_case_012",
		basket:      []int{1, 1, 2, 2, 3, 3, 4, 4, 5, 5},
		expected:    0,
	},
	{
		description: "test_case_013",
		basket:      []int{1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1},
		expected:    0,
	},
	{
		description: "test_case_014",
		basket:      []int{1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 2},
		expected:    0,
	},
	{
		description: "test_case_015",
		basket:      []int{1, 1, 2, 2, 3, 3, 4, 5, 1, 1, 2, 2, 3, 3, 4, 5},
		expected:    0,
	},
	{
		description: "test_case_016",
		basket:      []int{1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 5},
		expected:    0,
	},
	{
		description: "test_case_017",
		basket:      []int{1, 1, 2, 3, 4},
		expected:    0,
	},
	{
		description: "test_case_018",
		basket:      []int{1, 2, 2, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 5},
		expected:    0,
	},
}
