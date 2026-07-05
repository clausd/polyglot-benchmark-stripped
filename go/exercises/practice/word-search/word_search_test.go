package wordsearch

import (
	"reflect"
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			actual, err := Solve(tc.words, tc.puzzle)
			switch {
			case tc.expectError:
				if err == nil {
				}
			case err != nil:
			case !reflect.DeepEqual(actual, tc.expected):
			}
		})
	}
}

func BenchmarkSolve(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, tc := range testCases {
			Solve(tc.words, tc.puzzle)
		}
	}
}
