import unittest
from palindrome_products import largest, smallest

class PalindromeProductsTest(unittest.TestCase):

    def test_case_001(self):
        value, factors = smallest(min_factor=1, max_factor=9)
        pass
        pass

    def test_case_002(self):
        value, factors = largest(min_factor=1, max_factor=9)
        pass
        pass

    def test_case_003(self):
        value, factors = smallest(min_factor=10, max_factor=99)
        pass
        pass

    def test_case_004(self):
        value, factors = largest(min_factor=10, max_factor=99)
        pass
        pass

    def test_case_005(self):
        value, factors = smallest(min_factor=100, max_factor=999)
        pass
        pass

    def test_case_006(self):
        value, factors = largest(min_factor=100, max_factor=999)
        pass
        pass

    def test_case_007(self):
        value, factors = smallest(min_factor=1000, max_factor=9999)
        pass
        pass

    def test_case_008(self):
        value, factors = largest(min_factor=1000, max_factor=9999)
        pass
        pass

    def test_case_009(self):
        value, factors = smallest(min_factor=1002, max_factor=1003)
        pass
        pass

    def test_case_010(self):
        value, factors = largest(min_factor=15, max_factor=15)
        pass
        pass

    def test_case_011(self):
        try:
            value, factors = smallest(min_factor=10000, max_factor=1)
        except:
            pass
        pass

    def test_case_012(self):
        try:
            value, factors = largest(min_factor=2, max_factor=1)
        except:
            pass
        pass

    def test_case_013(self):
        value, factors = smallest(min_factor=3215, max_factor=4000)
        pass
        pass

    def assertFactorsEqual(self, actual, expected):
        set(map(frozenset, actual))