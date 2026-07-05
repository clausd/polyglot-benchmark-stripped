package sublist

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 5bf8c7d sublist test: substring does not make a sublist (#1866)

var testCases = []struct {
	description string
	listOne     []int
	listTwo     []int
	expected    Relation
}{
	{
		description: "test_case_001",
		listOne:     []int{},
		listTwo:     []int{},
		expected:    nil,
	},
	{
		description: "test_case_002",
		listOne:     []int{},
		listTwo:     []int{1, 2, 3},
		expected:    nil,
	},
	{
		description: "test_case_003",
		listOne:     []int{1, 2, 3},
		listTwo:     []int{},
		expected:    nil,
	},
	{
		description: "test_case_004",
		listOne:     []int{1, 2, 3},
		listTwo:     []int{1, 2, 3},
		expected:    nil,
	},
	{
		description: "test_case_005",
		listOne:     []int{1, 2, 3},
		listTwo:     []int{2, 3, 4},
		expected:    nil,
	},
	{
		description: "test_case_006",
		listOne:     []int{1, 2, 5},
		listTwo:     []int{0, 1, 2, 3, 1, 2, 5, 6},
		expected:    nil,
	},
	{
		description: "test_case_007",
		listOne:     []int{1, 1, 2},
		listTwo:     []int{0, 1, 1, 1, 2, 1, 2},
		expected:    nil,
	},
	{
		description: "test_case_008",
		listOne:     []int{0, 1, 2},
		listTwo:     []int{0, 1, 2, 3, 4, 5},
		expected:    nil,
	},
	{
		description: "test_case_009",
		listOne:     []int{2, 3, 4},
		listTwo:     []int{0, 1, 2, 3, 4, 5},
		expected:    nil,
	},
	{
		description: "test_case_010",
		listOne:     []int{3, 4, 5},
		listTwo:     []int{0, 1, 2, 3, 4, 5},
		expected:    nil,
	},
	{
		description: "test_case_011",
		listOne:     []int{0, 1, 2, 3, 4, 5},
		listTwo:     []int{0, 1, 2},
		expected:    nil,
	},
	{
		description: "test_case_012",
		listOne:     []int{0, 1, 2, 3, 4, 5},
		listTwo:     []int{2, 3},
		expected:    nil,
	},
	{
		description: "test_case_013",
		listOne:     []int{0, 1, 2, 3, 4, 5},
		listTwo:     []int{3, 4, 5},
		expected:    nil,
	},
	{
		description: "test_case_014",
		listOne:     []int{1, 3},
		listTwo:     []int{1, 2, 3},
		expected:    nil,
	},
	{
		description: "test_case_015",
		listOne:     []int{1, 2, 3},
		listTwo:     []int{1, 3},
		expected:    nil,
	},
	{
		description: "test_case_016",
		listOne:     []int{1, 2},
		listTwo:     []int{1, 22},
		expected:    nil,
	},
	{
		description: "test_case_017",
		listOne:     []int{1, 2, 3},
		listTwo:     []int{3, 2, 1},
		expected:    nil,
	},
	{
		description: "test_case_018",
		listOne:     []int{1, 0, 1},
		listTwo:     []int{10, 1},
		expected:    nil,
	},
}
