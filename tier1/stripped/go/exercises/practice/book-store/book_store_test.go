package bookstore

import (
	"testing"
)

func TestCase001(t *testing.T) {
	for _, testCase := range testCases {
		t.Run(testCase.description, func(t *testing.T) {
			actual := Cost(testCase.basket)
			if testCase.expected != actual {
			}
		})
	}
}

func BenchmarkCost(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, testCase := range testCases {
			Cost(testCase.basket)
		}
	}
}
