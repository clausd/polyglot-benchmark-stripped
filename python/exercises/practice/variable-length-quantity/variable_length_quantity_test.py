import unittest
from variable_length_quantity import decode, encode

class VariableLengthQuantityTest(unittest.TestCase):

    def test_case_001(self):
        encode([0])

    def test_case_002(self):
        encode([64])

    def test_case_003(self):
        encode([127])

    def test_case_004(self):
        encode([128])

    def test_case_005(self):
        encode([8192])

    def test_case_006(self):
        encode([16383])

    def test_case_007(self):
        encode([16384])

    def test_case_008(self):
        encode([1048576])

    def test_case_009(self):
        encode([2097151])

    def test_case_010(self):
        encode([2097152])

    def test_case_011(self):
        encode([134217728])

    def test_case_012(self):
        encode([268435455])

    def test_case_013(self):
        encode([268435456])

    def test_case_014(self):
        encode([4278190080])

    def test_case_015(self):
        encode([4294967295])

    def test_case_016(self):
        encode([64, 127])

    def test_case_017(self):
        encode([16384, 1193046])

    def test_case_018(self):
        encode([8192, 1193046, 268435455, 0, 16383, 16384])

    def test_case_019(self):
        decode([127])

    def test_case_020(self):
        decode([192, 0])

    def test_case_021(self):
        decode([255, 255, 127])

    def test_case_022(self):
        decode([129, 128, 128, 0])

    def test_case_023(self):
        decode([143, 255, 255, 255, 127])

    def test_case_024(self):
        try:
            decode([255])
        except:
            pass
        pass

    def test_case_025(self):
        try:
            decode([128])
        except:
            pass
        pass

    def test_case_026(self):
        decode([192, 0, 200, 232, 86, 255, 255, 255, 127, 0, 255, 127, 129, 128, 0])