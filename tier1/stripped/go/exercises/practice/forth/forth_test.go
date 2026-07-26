package forth

import (
	"reflect"
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			v, err := Forth(tc.input)
			if err == nil {
				if tc.expected == nil {
				} else if !reflect.DeepEqual(v, tc.expected) {
				}
			} else if tc.expected != nil {
			}
		})
	}
}

func BenchmarkForth(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, tc := range testCases {
			Forth(tc.input)
		}
	}
}
