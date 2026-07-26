package forth

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: b230e1e forth: Add local-scope test

var testCases = []struct {
	description string
	input       []string
	expected    []int  // nil slice indicates error expected.
	explainText string // error explanation text
}{
	{
		description: "test_case_001",
		input:       []string{"1 2 3 4 5"},
		expected:    []int{1, 2, 3, 4, 5},
		explainText: "",
	},
	{
		description: "test_case_002",
		input:       []string{"-1 -2 -3 -4 -5"},
		expected:    []int{-1, -2, -3, -4, -5},
		explainText: "",
	},
	{
		description: "test_case_003",
		input:       []string{"1 2 +"},
		expected:    []int{3},
		explainText: "",
	},
	{
		description: "test_case_004",
		input:       []string{"+"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_005",
		input:       []string{"1 +"},
		expected:    []int(nil),
		explainText: "only one value on the stack",
	},
	{
		description: "test_case_006",
		input:       []string{"3 4 -"},
		expected:    []int{-1},
		explainText: "",
	},
	{
		description: "test_case_007",
		input:       []string{"-"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_008",
		input:       []string{"1 -"},
		expected:    []int(nil),
		explainText: "only one value on the stack",
	},
	{
		description: "test_case_009",
		input:       []string{"2 4 *"},
		expected:    []int{8},
		explainText: "",
	},
	{
		description: "test_case_010",
		input:       []string{"*"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_011",
		input:       []string{"1 *"},
		expected:    []int(nil),
		explainText: "only one value on the stack",
	},
	{
		description: "test_case_012",
		input:       []string{"12 3 /"},
		expected:    []int{4},
		explainText: "",
	},
	{
		description: "test_case_013",
		input:       []string{"8 3 /"},
		expected:    []int{2},
		explainText: "",
	},
	{
		description: "test_case_014",
		input:       []string{"4 0 /"},
		expected:    []int(nil),
		explainText: "divide by zero",
	},
	{
		description: "test_case_015",
		input:       []string{"/"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_016",
		input:       []string{"1 /"},
		expected:    []int(nil),
		explainText: "only one value on the stack",
	},
	{
		description: "test_case_017",
		input:       []string{"1 2 + 4 -"},
		expected:    []int{-1},
		explainText: "",
	},
	{
		description: "test_case_018",
		input:       []string{"2 4 * 3 /"},
		expected:    []int{2},
		explainText: "",
	},
	{
		description: "test_case_019",
		input:       []string{"1 dup"},
		expected:    []int{1, 1},
		explainText: "",
	},
	{
		description: "test_case_020",
		input:       []string{"1 2 dup"},
		expected:    []int{1, 2, 2},
		explainText: "",
	},
	{
		description: "test_case_021",
		input:       []string{"dup"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_022",
		input:       []string{"1 drop"},
		expected:    []int{},
		explainText: "",
	},
	{
		description: "test_case_023",
		input:       []string{"1 2 drop"},
		expected:    []int{1},
		explainText: "",
	},
	{
		description: "test_case_024",
		input:       []string{"drop"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_025",
		input:       []string{"1 2 swap"},
		expected:    []int{2, 1},
		explainText: "",
	},
	{
		description: "test_case_026",
		input:       []string{"1 2 3 swap"},
		expected:    []int{1, 3, 2},
		explainText: "",
	},
	{
		description: "test_case_027",
		input:       []string{"swap"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_028",
		input:       []string{"1 swap"},
		expected:    []int(nil),
		explainText: "only one value on the stack",
	},
	{
		description: "test_case_029",
		input:       []string{"1 2 over"},
		expected:    []int{1, 2, 1},
		explainText: "",
	},
	{
		description: "test_case_030",
		input:       []string{"1 2 3 over"},
		expected:    []int{1, 2, 3, 2},
		explainText: "",
	},
	{
		description: "test_case_031",
		input:       []string{"over"},
		expected:    []int(nil),
		explainText: "empty stack",
	},
	{
		description: "test_case_032",
		input:       []string{"1 over"},
		expected:    []int(nil),
		explainText: "only one value on the stack",
	},
	{
		description: "test_case_033",
		input:       []string{": dup-twice dup dup ;", "1 dup-twice"},
		expected:    []int{1, 1, 1},
		explainText: "",
	},
	{
		description: "test_case_034",
		input:       []string{": countup 1 2 3 ;", "countup"},
		expected:    []int{1, 2, 3},
		explainText: "",
	},
	{
		description: "test_case_035",
		input:       []string{": foo dup ;", ": foo dup dup ;", "1 foo"},
		expected:    []int{1, 1, 1},
		explainText: "",
	},
	{
		description: "test_case_036",
		input:       []string{": swap dup ;", "1 swap"},
		expected:    []int{1, 1},
		explainText: "",
	},
	{
		description: "test_case_037",
		input:       []string{": + * ;", "3 4 +"},
		expected:    []int{12},
		explainText: "",
	},
	{
		description: "test_case_038",
		input:       []string{": foo 5 ;", ": bar foo ;", ": foo 6 ;", "bar foo"},
		expected:    []int{5, 6},
		explainText: "",
	},
	{
		description: "test_case_039",
		input:       []string{": foo 10 ;", ": foo foo 1 + ;", "foo"},
		expected:    []int{11},
		explainText: "",
	},
	{
		description: "test_case_040",
		input:       []string{": 1 2 ;"},
		expected:    []int(nil),
		explainText: "illegal operation",
	},
	{
		description: "test_case_041",
		input:       []string{": -1 2 ;"},
		expected:    []int(nil),
		explainText: "illegal operation",
	},
	{
		description: "test_case_042",
		input:       []string{"foo"},
		expected:    []int(nil),
		explainText: "undefined operation",
	},
	{
		description: "test_case_043",
		input:       []string{"1 DUP Dup dup"},
		expected:    []int{1, 1, 1, 1},
		explainText: "",
	},
	{
		description: "test_case_044",
		input:       []string{"1 2 3 4 DROP Drop drop"},
		expected:    []int{1},
		explainText: "",
	},
	{
		description: "test_case_045",
		input:       []string{"1 2 SWAP 3 Swap 4 swap"},
		expected:    []int{2, 3, 4, 1},
		explainText: "",
	},
	{
		description: "test_case_046",
		input:       []string{"1 2 OVER Over over"},
		expected:    []int{1, 2, 1, 2, 1},
		explainText: "",
	},
	{
		description: "test_case_047",
		input:       []string{": foo dup ;", "1 FOO Foo foo"},
		expected:    []int{1, 1, 1, 1},
		explainText: "",
	},
	{
		description: "test_case_048",
		input:       []string{": SWAP DUP Dup dup ;", "1 swap"},
		expected:    []int{1, 1, 1, 1},
		explainText: "",
	},
}
