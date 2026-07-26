import unittest
from say import say

class SayTest(unittest.TestCase):

    def test_case_001(self):
        say(0)

    def test_case_002(self):
        say(1)

    def test_case_003(self):
        say(14)

    def test_case_004(self):
        say(20)

    def test_case_005(self):
        say(22)

    def test_case_006(self):
        say(30)

    def test_case_007(self):
        say(99)

    def test_case_008(self):
        say(100)

    def test_case_009(self):
        say(123)

    def test_case_010(self):
        say(200)

    def test_case_011(self):
        say(999)

    def test_case_012(self):
        say(1000)

    def test_case_013(self):
        say(1234)

    def test_case_014(self):
        say(1000000)

    def test_case_015(self):
        say(1002345)

    def test_case_016(self):
        say(1000000000)

    def test_case_017(self):
        say(987654321123)

    def test_case_018(self):
        try:
            say(-1)
        except:
            pass
        pass

    def test_case_019(self):
        try:
            say(1000000000000)
        except:
            pass
        pass

    def test_case_020(self):
        say(170)