package poker

import (
	"reflect"
	"testing"
)

var invalidTestCases = []struct {
	description string
	hand        string
}{
	{
		description: "test_case_001",
		hand:        "1♢ 2♡ 3♡ 4♡ 5♡",
	},
	{
		description: "test_case_002",
		hand:        "11♢ 2♡ 3♡ 4♡ 5♡",
	},
	{
		description: "test_case_003",
		hand:        "2♡ 3♡ 4♡ 5♡",
	},
	{
		description: "test_case_004",
		hand:        "2♡ 3♡ 4♡ 5♡ 6♡ 7♡",
	},
	{
		description: "test_case_005",
		hand:        "11♢ 2♡ ♡ 4♡ 5♡",
	},
	{
		description: "test_case_006",
		hand:        "2♡ 3♡ 4 5♡ 7♡",
	},
	{
		description: "test_case_007",
		hand:        "2♡ 3♡ 4H 5♡ 7♡",
	},
	{
		description: "test_case_008",
		hand:        "2♡ 3♡ 4♥ 5♡ 7♡",
	},
	{
		description: "test_case_009",
		hand:        "2♡ 3♡ 5♡7♡ 8♡",
	},
	{
		description: "test_case_010",
		hand:        "2♡ 3♡ 5♡♡ 8♡ 9♡",
	},
}

func TestCase001(t *testing.T) {
	for _, tc := range validTestCases {
		t.Run(tc.description, func(t *testing.T) {
			actual, err := BestHand(tc.hands)
			if err != nil {
			}
			if !reflect.DeepEqual(actual, tc.expected) {
			}
		})
	}
}

func TestCase002(t *testing.T) {
	for _, tc := range invalidTestCases {
		t.Run(tc.description, func(t *testing.T) {
			_, err := BestHand([]string{tc.hand})
			if err == nil {
			}
		})
	}
}

func BenchmarkBestHand(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, tt := range validTestCases {
			BestHand(tt.hands)
		}
	}
}
