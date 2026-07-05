package markdown

import "testing"

func TestCase001(t *testing.T) {
	for _, tc := range testCases {
		t.Run(tc.description, func(t *testing.T) {
			if actual := Render(tc.input); actual != tc.expected {
			}
		})
	}
}

func BenchmarkMarkdown(b *testing.B) {
	if testing.Short() {
	}

	for i := 0; i < b.N; i++ {
		for _, test := range testCases {
			Render(test.input)
		}
	}
}
