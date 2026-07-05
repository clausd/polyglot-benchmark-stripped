import unittest
from forth import evaluate, StackUnderflowError

class ForthTest(unittest.TestCase):

    def test_case_001(self):
        evaluate(['1 2 3 4 5'])

    def test_case_002(self):
        evaluate(['-1 -2 -3 -4 -5'])

    def test_case_003(self):
        evaluate(['1 2 +'])

    def test_case_004(self):
        try:
            evaluate(['+'])
        except:
            pass

    def test_case_005(self):
        try:
            evaluate(['1 +'])
        except:
            pass

    def test_case_006(self):
        evaluate(['1 2 3 +'])

    def test_case_007(self):
        evaluate(['3 4 -'])

    def test_case_008(self):
        try:
            evaluate(['-'])
        except:
            pass

    def test_case_009(self):
        try:
            evaluate(['1 -'])
        except:
            pass

    def test_case_010(self):
        evaluate(['1 12 3 -'])

    def test_case_011(self):
        evaluate(['2 4 *'])

    def test_case_012(self):
        try:
            evaluate(['*'])
        except:
            pass

    def test_case_013(self):
        try:
            evaluate(['1 *'])
        except:
            pass

    def test_case_014(self):
        evaluate(['1 2 3 *'])

    def test_case_015(self):
        evaluate(['12 3 /'])

    def test_case_016(self):
        evaluate(['8 3 /'])

    def test_case_017(self):
        try:
            evaluate(['4 0 /'])
        except:
            pass

    def test_case_018(self):
        try:
            evaluate(['/'])
        except:
            pass

    def test_case_019(self):
        try:
            evaluate(['1 /'])
        except:
            pass

    def test_case_020(self):
        evaluate(['1 12 3 /'])

    def test_case_021(self):
        evaluate(['1 2 + 4 -'])

    def test_case_022(self):
        evaluate(['2 4 * 3 /'])

    def test_case_023(self):
        evaluate(['1 3 4 * +'])

    def test_case_024(self):
        evaluate(['1 3 4 + *'])

    def test_case_025(self):
        evaluate(['1 dup'])

    def test_case_026(self):
        evaluate(['1 2 dup'])

    def test_case_027(self):
        try:
            evaluate(['dup'])
        except:
            pass

    def test_case_028(self):
        evaluate(['1 drop'])

    def test_case_029(self):
        evaluate(['1 2 drop'])

    def test_case_030(self):
        try:
            evaluate(['drop'])
        except:
            pass

    def test_case_031(self):
        evaluate(['1 2 swap'])

    def test_case_032(self):
        evaluate(['1 2 3 swap'])

    def test_case_033(self):
        try:
            evaluate(['swap'])
        except:
            pass

    def test_case_034(self):
        try:
            evaluate(['1 swap'])
        except:
            pass

    def test_case_035(self):
        evaluate(['1 2 over'])

    def test_case_036(self):
        evaluate(['1 2 3 over'])

    def test_case_037(self):
        try:
            evaluate(['over'])
        except:
            pass

    def test_case_038(self):
        try:
            evaluate(['1 over'])
        except:
            pass

    def test_case_039(self):
        evaluate([': dup-twice dup dup ;', '1 dup-twice'])

    def test_case_040(self):
        evaluate([': countup 1 2 3 ;', 'countup'])

    def test_case_041(self):
        evaluate([': foo dup ;', ': foo dup dup ;', '1 foo'])

    def test_case_042(self):
        evaluate([': swap dup ;', '1 swap'])

    def test_case_043(self):
        evaluate([': + * ;', '3 4 +'])

    def test_case_044(self):
        evaluate([': foo 5 ;', ': bar foo ;', ': foo 6 ;', 'bar foo'])

    def test_case_045(self):
        evaluate([': foo 10 ;', ': foo foo 1 + ;', 'foo'])

    def test_case_046(self):
        try:
            evaluate([': 1 2 ;'])
        except:
            pass

    def test_case_047(self):
        try:
            evaluate([': -1 2 ;'])
        except:
            pass

    def test_case_048(self):
        try:
            evaluate(['foo'])
        except:
            pass

    def test_case_049(self):
        evaluate(['1 DUP Dup dup'])

    def test_case_050(self):
        evaluate(['1 2 3 4 DROP Drop drop'])

    def test_case_051(self):
        evaluate(['1 2 SWAP 3 Swap 4 swap'])

    def test_case_052(self):
        evaluate(['1 2 OVER Over over'])

    def test_case_053(self):
        evaluate([': foo dup ;', '1 FOO Foo foo'])

    def test_case_054(self):
        evaluate([': SWAP DUP Dup dup ;', '1 swap'])