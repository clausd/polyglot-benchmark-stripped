import unittest
from book_store import total

class BookStoreTest(unittest.TestCase):

    def test_case_001(self):
        basket = [1]
        total(basket)

    def test_case_002(self):
        basket = [2, 2]
        total(basket)

    def test_case_003(self):
        basket = []
        total(basket)

    def test_case_004(self):
        basket = [1, 2]
        total(basket)

    def test_case_005(self):
        basket = [1, 2, 3]
        total(basket)

    def test_case_006(self):
        basket = [1, 2, 3, 4]
        total(basket)

    def test_case_007(self):
        basket = [1, 2, 3, 4, 5]
        total(basket)

    def test_case_008(self):
        basket = [1, 1, 2, 2, 3, 3, 4, 5]
        total(basket)

    def test_case_009(self):
        basket = [1, 1, 2, 3, 4, 4, 5, 5]
        total(basket)

    def test_case_010(self):
        basket = [1, 1, 2, 2, 3, 4]
        total(basket)

    def test_case_011(self):
        basket = [1, 1, 2, 2, 3, 3, 4, 4, 5]
        total(basket)

    def test_case_012(self):
        basket = [1, 1, 2, 2, 3, 3, 4, 4, 5, 5]
        total(basket)

    def test_case_013(self):
        basket = [1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1]
        total(basket)

    def test_case_014(self):
        basket = [1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 2]
        total(basket)

    def test_case_015(self):
        basket = [1, 1, 2, 2, 3, 3, 4, 5, 1, 1, 2, 2, 3, 3, 4, 5]
        total(basket)

    def test_case_016(self):
        basket = [1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 5]
        total(basket)

    def test_case_017(self):
        basket = [1, 1, 2, 3, 4]
        total(basket)

    def test_case_018(self):
        basket = [1, 2, 2, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 5]
        total(basket)

    def test_case_019(self):
        basket = [1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 5, 5]
        total(basket)

    def test_case_020(self):
        basket = [1, 2, 3, 4, 5, 1, 2, 3, 4, 5, 1, 2, 3]
        total(basket)