package variablelengthquantity

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: d137db1 Format using prettier (#1917)

var encodeTestCases = []struct {
	description string
	input       []uint32
	expected    []byte
}{
	{
		description: "test_case_001",
		input:       []uint32{0x0},
		expected:    []byte{0x0},
	},
	{
		description: "test_case_002",
		input:       []uint32{0x40},
		expected:    []byte{0x40},
	},
	{
		description: "test_case_003",
		input:       []uint32{0x7f},
		expected:    []byte{0x7f},
	},
	{
		description: "test_case_004",
		input:       []uint32{0x80},
		expected:    []byte{0x81, 0x0},
	},
	{
		description: "test_case_005",
		input:       []uint32{0x2000},
		expected:    []byte{0xc0, 0x0},
	},
	{
		description: "test_case_006",
		input:       []uint32{0x3fff},
		expected:    []byte{0xff, 0x7f},
	},
	{
		description: "test_case_007",
		input:       []uint32{0x4000},
		expected:    []byte{0x81, 0x80, 0x0},
	},
	{
		description: "test_case_008",
		input:       []uint32{0x100000},
		expected:    []byte{0xc0, 0x80, 0x0},
	},
	{
		description: "test_case_009",
		input:       []uint32{0x1fffff},
		expected:    []byte{0xff, 0xff, 0x7f},
	},
	{
		description: "test_case_010",
		input:       []uint32{0x200000},
		expected:    []byte{0x81, 0x80, 0x80, 0x0},
	},
	{
		description: "test_case_011",
		input:       []uint32{0x8000000},
		expected:    []byte{0xc0, 0x80, 0x80, 0x0},
	},
	{
		description: "test_case_012",
		input:       []uint32{0xfffffff},
		expected:    []byte{0xff, 0xff, 0xff, 0x7f},
	},
	{
		description: "test_case_013",
		input:       []uint32{0x10000000},
		expected:    []byte{0x81, 0x80, 0x80, 0x80, 0x0},
	},
	{
		description: "test_case_014",
		input:       []uint32{0xff000000},
		expected:    []byte{0x8f, 0xf8, 0x80, 0x80, 0x0},
	},
	{
		description: "test_case_015",
		input:       []uint32{0xffffffff},
		expected:    []byte{0x8f, 0xff, 0xff, 0xff, 0x7f},
	},
	{
		description: "test_case_016",
		input:       []uint32{0x40, 0x7f},
		expected:    []byte{0x40, 0x7f},
	},
	{
		description: "test_case_017",
		input:       []uint32{0x4000, 0x123456},
		expected:    []byte{0x81, 0x80, 0x0, 0xc8, 0xe8, 0x56},
	},
	{
		description: "test_case_018",
		input:       []uint32{0x2000, 0x123456, 0xfffffff, 0x0, 0x3fff, 0x4000},
		expected:    []byte{0xc0, 0x0, 0xc8, 0xe8, 0x56, 0xff, 0xff, 0xff, 0x7f, 0x0, 0xff, 0x7f, 0x81, 0x80, 0x0},
	},
}

var decodeTestCases = []struct {
	description   string
	input         []byte
	expected      []uint32
	errorExpected bool
}{{
	description:   "test_case_019",
	input:         []byte{0x7f},
	expected:      []uint32{0x7f},
	errorExpected: false,
},
	{
		description:   "test_case_020",
		input:         []byte{0xc0, 0x0},
		expected:      []uint32{0x2000},
		errorExpected: false,
	},
	{
		description:   "test_case_021",
		input:         []byte{0xff, 0xff, 0x7f},
		expected:      []uint32{0x1fffff},
		errorExpected: false,
	},
	{
		description:   "test_case_022",
		input:         []byte{0x81, 0x80, 0x80, 0x0},
		expected:      []uint32{0x200000},
		errorExpected: false,
	},
	{
		description:   "test_case_023",
		input:         []byte{0x8f, 0xff, 0xff, 0xff, 0x7f},
		expected:      []uint32{0xffffffff},
		errorExpected: false,
	},
	{
		description:   "test_case_024",
		input:         []byte{0xff},
		expected:      []uint32(nil),
		errorExpected: false,
	},
	{
		description:   "test_case_025",
		input:         []byte{0x80},
		expected:      []uint32(nil),
		errorExpected: false,
	},
	{
		description:   "test_case_026",
		input:         []byte{0xc0, 0x0, 0xc8, 0xe8, 0x56, 0xff, 0xff, 0xff, 0x7f, 0x0, 0xff, 0x7f, 0x81, 0x80, 0x0},
		expected:      []uint32{0x2000, 0x123456, 0xfffffff, 0x0, 0x3fff, 0x4000},
		errorExpected: false,
	},
}
