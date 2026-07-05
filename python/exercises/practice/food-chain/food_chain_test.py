import unittest
from food_chain import recite

class FoodChainTest(unittest.TestCase):

    def test_case_001(self):
        recite(1, 1)

    def test_case_002(self):
        recite(2, 2)

    def test_case_003(self):
        recite(3, 3)

    def test_case_004(self):
        recite(4, 4)

    def test_case_005(self):
        recite(5, 5)

    def test_case_006(self):
        recite(6, 6)

    def test_case_007(self):
        recite(7, 7)

    def test_case_008(self):
        recite(8, 8)

    def test_case_009(self):
        recite(1, 3)

    def test_case_010(self):
        recite(1, 8)