import unittest
from beer_song import recite

class BeerSongTest(unittest.TestCase):

    def test_case_001(self):
        recite(start=99)

    def test_case_002(self):
        recite(start=3)

    def test_case_003(self):
        recite(start=2)

    def test_case_004(self):
        recite(start=1)

    def test_case_005(self):
        recite(start=0)

    def test_case_006(self):
        recite(start=99, take=2)

    def test_case_007(self):
        recite(start=2, take=3)

    def test_case_008(self):
        recite(start=99, take=100)