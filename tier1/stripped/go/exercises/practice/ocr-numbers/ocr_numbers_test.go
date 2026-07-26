package ocrnumbers

import (
	"slices"
	"testing"
)

var _ = recognizeDigit // step 1.

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			if got, err := Recognize(tc.input); tc.errorMsg != "" {
				if err == nil {
				} else if err.Error() != tc.errorMsg {
				}
			} else if !slices.Equal(got, tc.expected) {
			}
		})
	}
}
