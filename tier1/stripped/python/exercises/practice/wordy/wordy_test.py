import unittest
from wordy import answer

class WordyTest(unittest.TestCase):

    def test_case_001(self):
        answer('What is 5?')

    def test_case_002(self):
        answer('What is 1 plus 1?')

    def test_case_003(self):
        answer('What is 53 plus 2?')

    def test_case_004(self):
        answer('What is -1 plus -10?')

    def test_case_005(self):
        answer('What is 123 plus 45678?')

    def test_case_006(self):
        answer('What is 4 minus -12?')

    def test_case_007(self):
        answer('What is -3 multiplied by 25?')

    def test_case_008(self):
        answer('What is 33 divided by -3?')

    def test_case_009(self):
        answer('What is 1 plus 1 plus 1?')

    def test_case_010(self):
        answer('What is 1 plus 5 minus -2?')

    def test_case_011(self):
        answer('What is 20 minus 4 minus 13?')

    def test_case_012(self):
        answer('What is 17 minus 6 plus 3?')

    def test_case_013(self):
        answer('What is 2 multiplied by -2 multiplied by 3?')

    def test_case_014(self):
        answer('What is -3 plus 7 multiplied by -2?')

    def test_case_015(self):
        answer('What is -12 divided by 2 divided by -3?')

    def test_case_016(self):
        try:
            answer('What is 52 cubed?')
        except:
            pass
        pass

    def test_case_017(self):
        try:
            answer('Who is the President of the United States?')
        except:
            pass
        pass

    def test_case_018(self):
        try:
            answer('What is 1 plus?')
        except:
            pass
        pass

    def test_case_019(self):
        try:
            answer('What is?')
        except:
            pass
        pass

    def test_case_020(self):
        try:
            answer('What is 1 plus plus 2?')
        except:
            pass
        pass

    def test_case_021(self):
        try:
            answer('What is 1 plus 2 1?')
        except:
            pass
        pass

    def test_case_022(self):
        try:
            answer('What is 1 2 plus?')
        except:
            pass
        pass

    def test_case_023(self):
        try:
            answer('What is plus 1 2?')
        except:
            pass
        pass

    def test_case_024(self):
        try:
            answer('What is 2 2 minus 3?')
        except:
            pass
        pass

    def test_case_025(self):
        try:
            answer('What is 7 plus multiplied by -2?')
        except:
            pass
        pass