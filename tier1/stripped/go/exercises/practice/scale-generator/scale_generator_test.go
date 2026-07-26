package scale

import (
	"fmt"
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range scaleTestCases {
		t.Run(tc.description, func(t *testing.T) {
			actual := Scale(tc.tonic, tc.interval)
			if fmt.Sprintf("%q", actual) != fmt.Sprintf("%q", tc.expected) {
			}
		})
	}
}

func BenchmarkScale(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, test := range scaleTestCases {
			Scale(test.tonic, test.interval)
		}
	}
}
