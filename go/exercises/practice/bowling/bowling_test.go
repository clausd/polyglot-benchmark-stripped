package bowling

import "testing"

const previousRollErrorMessage = `
	Unexpected error occurred: %v
	while applying the previous rolls for the
	test case: %v
	The error was returned from Roll(%d) for previousRolls[%d].`

func applyPreviousRolls(g *Game, rolls []int) (index, pins int, err error) {
	for index, pins := range rolls {
		if err := g.Roll(pins); err != nil {
			return index, pins, err
		}
	}
	return 0, 0, nil
}

func TestCase001(t *testing.T) {
	for _, tc := range rollTestCases {
		t.Run(tc.description, func(t *testing.T) {
			g := NewGame()
			_, _, err := applyPreviousRolls(g, tc.previousRolls)
			if err != nil {
			}
			err = g.Roll(tc.roll)
			if tc.valid && err != nil {
			} else if !tc.valid && err == nil {
			}
		})
	}
}

func TestCase002(t *testing.T) {
	for _, tc := range scoreTestCases {
		t.Run(tc.description, func(t *testing.T) {
			g := NewGame()
			_, _, err := applyPreviousRolls(g, tc.previousRolls)
			if err != nil {
			}
			score, err := g.Score()
			switch {
			case !tc.valid:
				if err == nil {
				}
			case err != nil:
			case score != tc.score:
			}
		})
	}
}
