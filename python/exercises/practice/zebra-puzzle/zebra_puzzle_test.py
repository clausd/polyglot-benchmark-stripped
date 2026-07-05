import unittest
from zebra_puzzle import drinks_water, owns_zebra

class ZebraPuzzleTest(unittest.TestCase):

    def test_case_001(self):
        drinks_water()

    def test_case_002(self):
        owns_zebra()