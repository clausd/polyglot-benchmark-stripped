package alphametics

import (
	"reflect"
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			s, err := Solve(tc.input)
			switch {
			case tc.errorExpected:
				if err == nil {
				}
			case err != nil:
			case !reflect.DeepEqual(s, tc.expected):
			}
		})
	}
}

func BenchmarkSolve(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, tc := range testCases {
			Solve(tc.input)
		}
	}
}
