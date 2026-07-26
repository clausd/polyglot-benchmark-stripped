import unittest
from queen_attack import Queen

class QueenAttackTest(unittest.TestCase):

    def test_case_001(self):
        Queen(2, 2)

    def test_case_002(self):
        try:
            Queen(-2, 2)
        except:
            pass
        pass

    def test_case_003(self):
        try:
            Queen(8, 4)
        except:
            pass
        pass

    def test_case_004(self):
        try:
            Queen(2, -2)
        except:
            pass
        pass

    def test_case_005(self):
        try:
            Queen(4, 8)
        except:
            pass
        pass

    def test_case_006(self):
        Queen(2, 4).can_attack(Queen(6, 6))

    def test_case_007(self):
        Queen(2, 4).can_attack(Queen(2, 6))

    def test_case_008(self):
        Queen(4, 5).can_attack(Queen(2, 5))

    def test_case_009(self):
        Queen(2, 2).can_attack(Queen(0, 4))

    def test_case_010(self):
        Queen(2, 2).can_attack(Queen(3, 1))

    def test_case_011(self):
        Queen(2, 2).can_attack(Queen(1, 1))

    def test_case_012(self):
        Queen(1, 7).can_attack(Queen(0, 6))

    def test_case_013(self):
        Queen(4, 1).can_attack(Queen(2, 5))

    def test_case_014(self):
        try:
            Queen(2, 2).can_attack(Queen(2, 2))
        except:
            pass
        pass