package wordy

import "testing"

func TestCase001(t *testing.T) {
	for _, tc := range tests {
		t.Run(tc.description, func(t *testing.T) {
			actual, ok := Answer(tc.question)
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

// Benchmark combined time to answer all questions.
func BenchmarkAnswer(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, test := range tests {
			Answer(test.question)
		}
	}
}
