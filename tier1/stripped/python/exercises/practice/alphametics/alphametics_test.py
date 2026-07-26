import unittest
from alphametics import solve

class AlphameticsTest(unittest.TestCase):

    def test_case_001(self):
        solve('I + BB == ILL')

    def test_case_002(self):
        solve('A == B')

    def test_case_003(self):
        solve('ACA + DD == BD')

    def test_case_004(self):
        solve('A + A + A + A + A + A + A + A + A + A + A + B == BCC')

    def test_case_005(self):
        solve('AS + A == MOM')

    def test_case_006(self):
        solve('NO + NO + TOO == LATE')

    def test_case_007(self):
        solve('HE + SEES + THE == LIGHT')

    def test_case_008(self):
        solve('SEND + MORE == MONEY')

    def test_case_009(self):
        solve('AND + A + STRONG + OFFENSE + AS + A + GOOD == DEFENSE')

    @unittest.skip('extra-credit')
    def test_case_010(self):
        """This test may take a long time to run. Please be patient when running it."""
        puzzle = 'THIS + A + FIRE + THEREFORE + FOR + ALL + HISTORIES + I + TELL+ A + TALE + THAT + FALSIFIES + ITS + TITLE + TIS + A + LIE +THE + TALE + OF + THE + LAST + FIRE + HORSES + LATE + AFTER +THE + FIRST + FATHERS + FORESEE + THE + HORRORS + THE + LAST +FREE + TROLL + TERRIFIES + THE + HORSES + OF + FIRE + THE +TROLL + RESTS + AT + THE + HOLE + OF + LOSSES + IT + IS +THERE + THAT + SHE + STORES + ROLES + OF + LEATHERS + AFTER +SHE + SATISFIES + HER + HATE + OFF + THOSE + FEARS + A + TASTE+ RISES + AS + SHE + HEARS + THE + LEAST + FAR + HORSE + THOSE+ FAST + HORSES + THAT + FIRST + HEAR + THE + TROLL + FLEE +OFF + TO + THE + FOREST + THE + HORSES + THAT + ALERTS + RAISE+ THE + STARES + OF + THE + OTHERS + AS + THE + TROLL +ASSAILS + AT + THE + TOTAL + SHIFT + HER + TEETH + TEAR + HOOF+ OFF + TORSO + AS + THE + LAST + HORSE + FORFEITS + ITS +LIFE + THE + FIRST + FATHERS + HEAR + OF + THE + HORRORS +THEIR + FEARS + THAT + THE + FIRES + FOR + THEIR + FEASTS +ARREST + AS + THE + FIRST + FATHERS + RESETTLE + THE + LAST +OF + THE + FIRE + HORSES + THE + LAST + TROLL + HARASSES + THE+ FOREST + HEART + FREE + AT + LAST + OF + THE + LAST + TROLL+ ALL + OFFER + THEIR + FIRE + HEAT + TO + THE + ASSISTERS +FAR + OFF + THE + TROLL + FASTS + ITS + LIFE + SHORTER + AS +STARS + RISE + THE + HORSES + REST + SAFE + AFTER + ALL +SHARE + HOT + FISH + AS + THEIR + AFFILIATES + TAILOR + A +ROOFS + FOR + THEIR + SAFE == FORTRESSES'
        solve(puzzle)