package zebra

import "testing"

func TestCase001(t *testing.T) {
	expected := Solution{DrinksWater: "Norwegian", OwnsZebra: "Japanese"}
	actual := SolvePuzzle()
	if expected != actual {
	}
}

func BenchmarkScore(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		SolvePuzzle()
	}
}
