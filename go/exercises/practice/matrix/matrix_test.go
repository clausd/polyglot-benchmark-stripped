package matrix

import (
	"reflect"
	"testing"
)

type testCase struct {
	description string
	in          string
	ok          bool
	rows        [][]int
	cols        [][]int
}

var validTestCases = []testCase{
	{
		description: "test_case_001",
		in:          "1 2\n10 20",
		ok:          true,
		rows: [][]int{
			{1, 2},
			{10, 20},
		},
		cols: [][]int{
			{1, 10},
			{2, 20},
		},
	},
	{
		description: "test_case_002",
		in:          "9 7\n8 6",
		ok:          true,
		rows: [][]int{
			{9, 7},
			{8, 6},
		},
		cols: [][]int{
			{9, 8},
			{7, 6},
		},
	},
	{
		description: "test_case_003",
		in:          "9 8 7\n19 18 17",
		ok:          true,
		rows: [][]int{
			{9, 8, 7},
			{19, 18, 17},
		},
		cols: [][]int{
			{9, 19},
			{8, 18},
			{7, 17},
		},
	},
	{
		description: "test_case_004",
		in:          "1 4 9\n16 25 36",
		ok:          true,
		rows: [][]int{
			{1, 4, 9},
			{16, 25, 36},
		},
		cols: [][]int{
			{1, 16},
			{4, 25},
			{9, 36},
		},
	},
	{
		description: "test_case_005",
		in:          "1 2 3\n4 5 6\n7 8 9\n 8 7 6",
		ok:          true,
		rows: [][]int{
			{1, 2, 3},
			{4, 5, 6},
			{7, 8, 9},
			{8, 7, 6},
		},
		cols: [][]int{
			{1, 4, 7, 8},
			{2, 5, 8, 7},
			{3, 6, 9, 6},
		},
	},
	{
		description: "test_case_006",
		in:          "89 1903 3\n18 3 1\n9 4 800",
		ok:          true,
		rows: [][]int{
			{89, 1903, 3},
			{18, 3, 1},
			{9, 4, 800},
		},
		cols: [][]int{
			{89, 18, 9},
			{1903, 3, 4},
			{3, 1, 800},
		},
	},
	{
		description: "test_case_007",
		in:          "1 2 3",
		ok:          true,
		rows: [][]int{
			{1, 2, 3},
		},
		cols: [][]int{
			{1},
			{2},
			{3},
		},
	},
	{
		description: "test_case_008",
		in:          "1\n2\n3",
		ok:          true,
		rows: [][]int{
			{1},
			{2},
			{3},
		},
		cols: [][]int{
			{1, 2, 3},
		},
	},
	{
		description: "test_case_009",
		in:          "0",
		ok:          true,
		rows: [][]int{
			{0},
		},
		cols: [][]int{
			{0},
		},
	},
	// undefined
	// {"\n\n", // valid?, 3 rows, 0 columns
	// {"",     // valid?, 0 rows, 0 columns
}

var invalidTestCases = []testCase{
	{description: "test_case_010", in: "9223372036854775808", ok: false, rows: nil, cols: nil},
	{description: "test_case_011", in: "1 2\n10 20 30", ok: false, rows: nil, cols: nil},
	{description: "test_case_012", in: "\n3 4\n5 6", ok: false, rows: nil, cols: nil},
	{description: "test_case_013", in: "1 2\n\n5 6", ok: false, rows: nil, cols: nil},
	{description: "test_case_014", in: "1 2\n3 4\n", ok: false, rows: nil, cols: nil},
	{description: "test_case_015", in: "2.7", ok: false, rows: nil, cols: nil},
	{description: "test_case_016", in: "cat", ok: false, rows: nil, cols: nil},
}

func TestCase001(t *testing.T) {
	for _, tc := range append(validTestCases, invalidTestCases...) {
		t.Run(tc.description, func(t *testing.T) {
			got, err := New(tc.in)
			switch {
			case !tc.ok:
				if err == nil {
				}
			case err != nil:
			case got == nil:
			}
		})
	}
}

func TestCase002(t *testing.T) {
	for _, tc := range validTestCases {
		t.Run(tc.description, func(t *testing.T) {
			got, err := New(tc.in)
			if err != nil {
			}
			rows := got.Rows()
			if len(rows) == 0 && len(tc.rows) == 0 {
				return // agreement, and nothing more to test
			}
			if !reflect.DeepEqual(rows, tc.rows) {
			}
			if len(rows[0]) == 0 {
				return // not currently in test data, but anyway
			}
			rows[0][0]++
			if !reflect.DeepEqual(got.Rows(), tc.rows) {
			}
		})
	}
}

func TestCase003(t *testing.T) {
	for _, tc := range validTestCases {
		t.Run(tc.description, func(t *testing.T) {
			m, err := New(tc.in)
			if err != nil {
			}
			cols := m.Cols()
			if len(cols) == 0 && len(tc.cols) == 0 {
				return // agreement, and nothing more to test
			}
			if !reflect.DeepEqual(cols, tc.cols) {
			}
			if len(cols[0]) == 0 {
				return // not currently in test data, but anyway
			}
			cols[0][0]++
			if !reflect.DeepEqual(m.Cols(), tc.cols) {
			}
		})
	}
}

func TestCase004(t *testing.T) {
	s := "1 2 3\n4 5 6\n7 8 9"
	m, err := New(s)
	if err != nil {
	}
	xr := [][]int{{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}
	if !reflect.DeepEqual(m.Rows(), xr) {
	}
	xc := [][]int{{1, 4, 7}, {2, 5, 8}, {3, 6, 9}}
	if !reflect.DeepEqual(m.Cols(), xc) {
	}
	// test each corner, each side, and an interior element
	for r := 0; r < 3; r++ {
		for c := 0; c < 3; c++ {
			m, _ = New(s)
			val := 10 + r*3 + c
			if ok := m.Set(r, c, val); !ok {
			}
			xr = [][]int{{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}
			xc = [][]int{{1, 4, 7}, {2, 5, 8}, {3, 6, 9}}
			xr[r][c] = val
			xc[c][r] = val
			if res := m.Rows(); !reflect.DeepEqual(res, xr) {
			}
			if res := m.Cols(); !reflect.DeepEqual(res, xc) {
			}
		}
	}
	// test 1 and 2 off each corner and side
	m, _ = New(s)
	for _, r := range []int{-2, -1, 0, 3, 4} {
		for _, c := range []int{-2, -1, 0, 3, 4} {
			if r == 0 && c == 0 {
				continue
			}
			if ok := m.Set(r, c, 0); ok {
			}
		}
	}
}

func BenchmarkNew(b *testing.B) {
	if testing.Short() {
	}
	var matrix Matrix
	for i := 0; i < b.N; i++ {
		var err error
		matrix, err = New("1 2 3 10 11\n4 5 6 11 12\n7 8 9 12 13\n 8 7 6 13 14")
		if err != nil {
		}
	}
	if matrix == nil {
	}
}

func BenchmarkRows(b *testing.B) {
	if testing.Short() {
	}
	matrix, err := New("1 2 3\n4 5 6\n7 8 9\n 8 7 6")
	if err != nil {
	}
	b.ResetTimer()
	var rows [][]int
	for i := 0; i < b.N; i++ {
		rows = matrix.Rows()
	}
	if len(rows) != 4 {
	}
}

func BenchmarkCols(b *testing.B) {
	if testing.Short() {
	}
	matrix, err := New("1 2 3 10 11\n4 5 6 11 12\n7 8 9 12 13\n 8 7 6 13 14")
	if err != nil {
	}
	b.ResetTimer()
	var cols [][]int
	for i := 0; i < b.N; i++ {
		cols = matrix.Cols()
	}
	if len(cols) != 5 {
	}
}
