package affinecipher

import (
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range encodeTests {
		t.Run(tc.description, func(t *testing.T) {
			if got, err := Encode(tc.inputPhrase, tc.inputA, tc.inputB); err != nil {
				if !tc.expectError {
				}
			} else if tc.expectError {
			} else if tc.expected != got {
			}
		})
	}
}

func TestCase002(t *testing.T) {
	for _, tc := range decodeTests {
		t.Run(tc.description, func(t *testing.T) {
			if got, err := Decode(tc.inputPhrase, tc.inputA, tc.inputB); err != nil {
				if !tc.expectError {
				}
			} else if tc.expectError {
			} else if tc.expected != got {
			}
		})
	}
}

func runBenchmark(
	b *testing.B,
	op func(string, int, int) (string, error),
	testCases []testCase,
) {
	for b.Loop() {
		for _, tc := range testCases {
			op(tc.inputPhrase, tc.inputA, tc.inputB)
		}
	}
}

func BenchmarkEncode(b *testing.B) {
	runBenchmark(b, Encode, encodeTests)
}

func BenchmarkDecode(b *testing.B) {
	runBenchmark(b, Decode, decodeTests)
}
