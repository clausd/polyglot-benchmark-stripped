package markdown

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: b820099 Allow prettier to format more files (#1966)

var testCases = []struct {
	description string
	input       string
	expected    string
}{
	{
		description: "test_case_001",
		input:       "This will be a paragraph",
		expected:    "",
	},
	{
		description: "test_case_002",
		input:       "_This will be italic_",
		expected:    "",
	},
	{
		description: "test_case_003",
		input:       "__This will be bold__",
		expected:    "",
	},
	{
		description: "test_case_004",
		input:       "This will _be_ __mixed__",
		expected:    "",
	},
	{
		description: "test_case_005",
		input:       "# This will be an h1",
		expected:    "",
	},
	{
		description: "test_case_006",
		input:       "## This will be an h2",
		expected:    "",
	},
	{
		description: "test_case_007",
		input:       "### This will be an h3",
		expected:    "",
	},
	{
		description: "test_case_008",
		input:       "#### This will be an h4",
		expected:    "",
	},
	{
		description: "test_case_009",
		input:       "##### This will be an h5",
		expected:    "",
	},
	{
		description: "test_case_010",
		input:       "###### This will be an h6",
		expected:    "",
	},
	{
		description: "test_case_011",
		input:       "####### This will not be an h7",
		expected:    "",
	},
	{
		description: "test_case_012",
		input:       "* Item 1\n* Item 2",
		expected:    "",
	},
	{
		description: "test_case_013",
		input:       "# Header!\n* __Bold Item__\n* _Italic Item_",
		expected:    "",
	},
	{
		description: "test_case_014",
		input:       "# This is a header with # and * in the text",
		expected:    "",
	},
	{
		description: "test_case_015",
		input:       "* Item 1 with a # in the text\n* Item 2 with * in the text",
		expected:    "",
	},
	{
		description: "test_case_016",
		input:       "This is a paragraph with # and * in the text",
		expected:    "",
	},
	{
		description: "test_case_017",
		input:       "# Start a list\n* Item 1\n* Item 2\nEnd a list",
		expected:    "",
	},
}
