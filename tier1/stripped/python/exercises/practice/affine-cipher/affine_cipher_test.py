import unittest
from affine_cipher import decode, encode

class AffineCipherTest(unittest.TestCase):

    def test_case_001(self):
        encode('yes', 5, 7)

    def test_case_002(self):
        encode('no', 15, 18)

    def test_case_003(self):
        encode('OMG', 21, 3)

    def test_case_004(self):
        encode('O M G', 25, 47)

    def test_case_005(self):
        encode('mindblowingly', 11, 15)

    def test_case_006(self):
        encode('Testing,1 2 3, testing.', 3, 4)

    def test_case_007(self):
        encode('Truth is fiction.', 5, 17)

    def test_case_008(self):
        encode('The quick brown fox jumps over the lazy dog.', 17, 33)

    def test_case_009(self):
        try:
            encode('This is a test.', 6, 17)
        except:
            pass
        pass

    def test_case_010(self):
        decode('tytgn fjr', 3, 7)

    def test_case_011(self):
        decode('qdwju nqcro muwhn odqun oppmd aunwd o', 19, 16)

    def test_case_012(self):
        decode('odpoz ub123 odpoz ub', 25, 7)

    def test_case_013(self):
        decode('swxtj npvyk lruol iejdc blaxk swxmh qzglf', 17, 33)

    def test_case_014(self):
        decode('swxtjnpvyklruoliejdcblaxkswxmhqzglf', 17, 33)

    def test_case_015(self):
        decode('vszzm    cly   yd cg    qdp', 15, 16)

    def test_case_016(self):
        try:
            decode('Test', 13, 5)
        except:
            pass
        pass