package variablelengthquantity

import (
	"bytes"
	"reflect"
	"testing"
)

func TestCase001(t *testing.T) {
	for _, tc := range encodeTestCases {
		t.Run(tc.description, func(t *testing.T) {
			if actual := EncodeVarint(tc.input); !bytes.Equal(actual, tc.expected) {
			}
		})
	}
}

func TestCase002(t *testing.T) {
	for _, tc := range decodeTestCases {
		t.Run(tc.description, func(t *testing.T) {
			actual, err := DecodeVarint(tc.input)
			switch {
			case tc.errorExpected:
				if err == nil {
				}
			case err != nil:
			case !reflect.DeepEqual(actual, tc.expected):
			}
		})
	}
}
