import unittest
from scale_generator import Scale

class ScaleGeneratorTest(unittest.TestCase):

    def test_case_001(self):
        Scale('C').chromatic()

    def test_case_002(self):
        Scale('F').chromatic()

    def test_case_003(self):
        Scale('C').interval('MMmMMMm')

    def test_case_004(self):
        Scale('G').interval('MMmMMMm')

    def test_case_005(self):
        Scale('F').interval('MMmMMMm')

    def test_case_006(self):
        Scale('f#').interval('MmMMmMM')

    def test_case_007(self):
        Scale('bb').interval('MmMMmMM')

    def test_case_008(self):
        Scale('d').interval('MmMMMmM')

    def test_case_009(self):
        Scale('Eb').interval('MMmMMmM')

    def test_case_010(self):
        Scale('a').interval('MMMmMMm')

    def test_case_011(self):
        Scale('e').interval('mMMMmMM')

    def test_case_012(self):
        Scale('g').interval('mMMmMMM')

    def test_case_013(self):
        Scale('d').interval('MmMMmAm')

    def test_case_014(self):
        Scale('C').interval('MmMmMmMm')

    def test_case_015(self):
        Scale('Db').interval('MMMMMM')

    def test_case_016(self):
        Scale('A').interval('MMAMA')

    def test_case_017(self):
        Scale('G').interval('mAMMMmm')