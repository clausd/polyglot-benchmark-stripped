package gradeschool

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 25c2ae5 build(deps): bump fast-uri from 3.1.0 to 3.1.2 (#2653)

type student struct {
	name  string
	grade int
}

type testCaseAdd struct {
	description string
	students    []student
	expected    []bool
}

var testCasesAdd = []testCaseAdd{
	{
		description: "test_case_001",
		students: []student{
			student{"Aimee", 2},
		},
		expected: []bool{true},
	},
	{
		description: "test_case_002",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"Paul", 2},
		},
		expected: []bool{true, true, true},
	},
	{
		description: "test_case_003",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 2},
			student{"Paul", 2},
		},
		expected: []bool{true, true, false, true},
	},
	{
		description: "test_case_004",
		students: []student{
			student{"Chelsea", 3},
			student{"Logan", 7},
		},
		expected: []bool{true, true},
	},
	{
		description: "test_case_005",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 3},
			student{"Paul", 3},
		},
		expected: []bool{true, true, false, true},
	},
}

type testCaseEnrollment struct {
	description string
	students    []student
	expected    []string
}

var testCasesEnrollment = []testCaseEnrollment{
	{
		description: "test_case_006",
		students:    []student{},
		expected:    []string{},
	},
	{
		description: "test_case_007",
		students: []student{
			student{"Aimee", 2},
		},
		expected: []string{"Aimee"},
	},
	{
		description: "test_case_008",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"Paul", 2},
		},
		expected: []string{"Blair", "James", "Paul"},
	},
	{
		description: "test_case_009",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 2},
			student{"Paul", 2},
		},
		expected: []string{"Blair", "James", "Paul"},
	},
	{
		description: "test_case_010",
		students: []student{
			student{"Chelsea", 3},
			student{"Logan", 7},
		},
		expected: []string{"Chelsea", "Logan"},
	},
	{
		description: "test_case_011",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 3},
			student{"Paul", 3},
		},
		expected: []string{"Blair", "James", "Paul"},
	},
	{
		description: "test_case_012",
		students: []student{
			student{"Jim", 3},
			student{"Peter", 2},
			student{"Anna", 1},
		},
		expected: []string{"Anna", "Peter", "Jim"},
	},
	{
		description: "test_case_013",
		students: []student{
			student{"Peter", 2},
			student{"Zoe", 2},
			student{"Alex", 2},
		},
		expected: []string{"Alex", "Peter", "Zoe"},
	},
	{
		description: "test_case_014",
		students: []student{
			student{"Peter", 2},
			student{"Anna", 1},
			student{"Barb", 1},
			student{"Zoe", 2},
			student{"Alex", 2},
			student{"Jim", 3},
			student{"Charlie", 1},
		},
		expected: []string{"Anna", "Barb", "Charlie", "Alex", "Peter", "Zoe", "Jim"},
	},
}

type testCaseGrade struct {
	description string
	students    []student
	grade       int
	expected    []string
}

var testCasesGrade = []testCaseGrade{
	{
		description: "test_case_015",
		students:    []student{},
		grade:       1,
		expected:    []string{},
	},
	{
		description: "test_case_016",
		students: []student{
			student{"Peter", 2},
			student{"Zoe", 2},
			student{"Alex", 2},
			student{"Jim", 3},
		},
		grade:    1,
		expected: []string{},
	},
	{
		description: "test_case_017",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 2},
			student{"Paul", 2},
		},
		grade:    2,
		expected: []string{"Blair", "James", "Paul"},
	},
	{
		description: "test_case_018",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 3},
			student{"Paul", 3},
		},
		grade:    2,
		expected: []string{"Blair", "James"},
	},
	{
		description: "test_case_019",
		students: []student{
			student{"Blair", 2},
			student{"James", 2},
			student{"James", 3},
			student{"Paul", 3},
		},
		grade:    3,
		expected: []string{"Paul"},
	},
	{
		description: "test_case_020",
		students: []student{
			student{"Franklin", 5},
			student{"Bradley", 5},
			student{"Jeff", 1},
		},
		grade:    5,
		expected: []string{"Bradley", "Franklin"},
	},
}
