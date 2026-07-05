import unittest
from pig_latin import translate

class PigLatinTest(unittest.TestCase):

    def test_case_001(self):
        translate('apple')

    def test_case_002(self):
        translate('ear')

    def test_case_003(self):
        translate('igloo')

    def test_case_004(self):
        translate('object')

    def test_case_005(self):
        translate('under')

    def test_case_006(self):
        translate('equal')

    def test_case_007(self):
        translate('pig')

    def test_case_008(self):
        translate('koala')

    def test_case_009(self):
        translate('xenon')

    def test_case_010(self):
        translate('qat')

    def test_case_011(self):
        translate('chair')

    def test_case_012(self):
        translate('queen')

    def test_case_013(self):
        translate('square')

    def test_case_014(self):
        translate('therapy')

    def test_case_015(self):
        translate('thrush')

    def test_case_016(self):
        translate('school')

    def test_case_017(self):
        translate('yttria')

    def test_case_018(self):
        translate('xray')

    def test_case_019(self):
        translate('yellow')

    def test_case_020(self):
        translate('rhythm')

    def test_case_021(self):
        translate('my')

    def test_case_022(self):
        translate('quick fast run')