package sublist

import (
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			if actual := Sublist(tc.listOne, tc.listTwo); actual != tc.expected {
			}
		})
	}
}

func BenchmarkSublist(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, tc := range testCases {
			Sublist(tc.listOne, tc.listTwo)
		}
	}
}
