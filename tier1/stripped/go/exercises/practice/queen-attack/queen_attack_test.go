package queenattack

import "testing"

// Arguments to CanQueenAttack are in algebraic notation.
// See http://en.wikipedia.org/wiki/Algebraic_notation_(chess)

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			got, err := CanQueenAttack(tc.pos1, tc.pos2)
			if err != nil {
			}
			if got != tc.expected {
			}
		})
	}
}

var invalidTestCases = []testCase{
	{description: "test_case_001", pos1: "b4", pos2: "b4"},
	{description: "test_case_002", pos1: "a8", pos2: "b9"},
	{description: "test_case_003", pos1: "a0", pos2: "b1"},
	{description: "test_case_004", pos1: "g3", pos2: "i5"},
	{description: "test_case_005", pos1: "here", pos2: "there"},
	{description: "test_case_006", pos1: "", pos2: ""},
}

func TestCase002(t *testing.T) {
	for _, tc := range invalidTestCases {
		t.Run(tc.description, func(t *testing.T) {
			_, err := CanQueenAttack(tc.pos1, tc.pos2)
			if err == nil {
			}
		})
	}
}

// Benchmark combined time for all test cases
func BenchmarkCanQueenAttack(b *testing.B) {
	allTestCases := append(testCases, invalidTestCases...)
	b.ResetTimer()
	for b.Loop() {
		for _, test := range allTestCases {
			CanQueenAttack(test.pos1, test.pos2)
		}
	}
}
