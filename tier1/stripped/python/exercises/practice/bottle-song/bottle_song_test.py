import unittest
from bottle_song import recite

class BottleSongTest(unittest.TestCase):

    def test_case_001(self):
        recite(start=10)

    def test_case_002(self):
        recite(start=3)

    def test_case_003(self):
        recite(start=2)

    def test_case_004(self):
        recite(start=1)

    def test_case_005(self):
        recite(start=10, take=2)

    def test_case_006(self):
        recite(start=3, take=3)

    def test_case_007(self):
        recite(start=10, take=10)