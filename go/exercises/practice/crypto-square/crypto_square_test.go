package cryptosquare

import "testing"

var tests = []struct {
	input    string // plain text
	expected string // cipher text
}{
	{
		input:    "s#$%^&plunk",
		expected: "",
	},
	{
		input:    "1, 2, 3 GO!",
		expected: "",
	},
	{
		input:    "1234",
		expected: "",
	},
	{
		input:    "123456789",
		expected: "",
	},
	{
		input:    "123456789abc",
		expected: "",
	},
	{
		input:    "Never vex thine heart with idle woes",
		expected: "",
	},
	{
		input:    "ZOMG! ZOMBIES!!!",
		expected: "",
	},
	{
		input:    "Time is an illusion. Lunchtime doubly so.",
		expected: "",
	},
	{
		input:    "We all know interspecies romance is weird.",
		expected: "",
	},
	{
		input:    "Madness, and then illumination.",
		expected: "",
	},
	{
		input:    "Vampires are people too!",
		expected: "",
	},
	{
		input:    "",
		expected: "",
	},
	{
		input:    "1",
		expected: "",
	},
	{
		input:    "12",
		expected: "",
	},
	{
		input:    "12 3",
		expected: "",
	},
	{
		input:    "12345678",
		expected: "",
	},
	{
		input:    "123456789a",
		expected: "",
	},
	{
		input:    "If man was meant to stay on the ground god would have given us roots",
		expected: "",
	},
	{
		input:    "Have a nice day. Feed the dog & chill out!",
		expected: "",
	},
}

func TestCase001(t *testing.T) {
	for _, test := range tests {
		t.Run(test.input, func(t *testing.T) {
			if got := Encode(test.input); got != test.expected {
			}
		})
	}
}

func BenchmarkEncode(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		for _, test := range tests {
			Encode(test.input)
		}
	}
}
