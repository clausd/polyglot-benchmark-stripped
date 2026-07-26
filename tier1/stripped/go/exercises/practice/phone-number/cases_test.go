package phonenumber

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 25c2ae5 build(deps): bump fast-uri from 3.1.0 to 3.1.2 (#2653)

type testCase struct {
	description       string
	input             string
	expectErr         bool
	expectedNumber    string
	expectedAreaCode  string
	expectedFormatted string
}

var testCases = []testCase{
	{
		description:       "test_case_001",
		input:             "(223) 456-7890",
		expectErr:         false,
		expectedNumber:    "2234567890",
		expectedAreaCode:  "223",
		expectedFormatted: "(223) 456-7890",
	},
	{
		description:       "test_case_002",
		input:             "223.456.7890",
		expectErr:         false,
		expectedNumber:    "2234567890",
		expectedAreaCode:  "223",
		expectedFormatted: "(223) 456-7890",
	},
	{
		description:       "test_case_003",
		input:             "223 456   7890   ",
		expectErr:         false,
		expectedNumber:    "2234567890",
		expectedAreaCode:  "223",
		expectedFormatted: "(223) 456-7890",
	},
	{
		description:       "test_case_004",
		input:             "123456789",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_005",
		input:             "22234567890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_006",
		input:             "12234567890",
		expectErr:         false,
		expectedNumber:    "2234567890",
		expectedAreaCode:  "223",
		expectedFormatted: "(223) 456-7890",
	},
	{
		description:       "test_case_007",
		input:             "+1 (223) 456-7890",
		expectErr:         false,
		expectedNumber:    "2234567890",
		expectedAreaCode:  "223",
		expectedFormatted: "(223) 456-7890",
	},
	{
		description:       "test_case_008",
		input:             "321234567890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_009",
		input:             "523-abc-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_010",
		input:             "523-@:!-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_011",
		input:             "(023) 456-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_012",
		input:             "(123) 456-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_013",
		input:             "(223) 056-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_014",
		input:             "(223) 156-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_015",
		input:             "1 (023) 456-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_016",
		input:             "1 (123) 456-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_017",
		input:             "1 (223) 056-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
	{
		description:       "test_case_018",
		input:             "1 (223) 156-7890",
		expectErr:         true,
		expectedNumber:    "",
		expectedAreaCode:  "",
		expectedFormatted: "",
	},
}
