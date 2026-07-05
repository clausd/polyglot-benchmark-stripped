package say

import (
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			actual, ok := Say(tc.input)
			switch {
			case tc.expectError:
				if ok {
				}
			case !ok:
			case actual != tc.expected:
			}
		})
	}
}

func BenchmarkSay(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, tc := range testCases {
			Say(tc.input)
		}
	}
}
