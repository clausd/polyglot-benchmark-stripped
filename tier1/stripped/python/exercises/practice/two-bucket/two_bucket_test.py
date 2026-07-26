import unittest
from two_bucket import measure

class TwoBucketTest(unittest.TestCase):

    def test_case_001(self):
        measure(3, 5, 1, 'one')

    def test_case_002(self):
        measure(3, 5, 1, 'two')

    def test_case_003(self):
        measure(7, 11, 2, 'one')

    def test_case_004(self):
        measure(7, 11, 2, 'two')

    def test_case_005(self):
        measure(1, 3, 3, 'two')

    def test_case_006(self):
        measure(2, 3, 3, 'one')

    def test_case_007(self):
        try:
            measure(6, 15, 5, 'one')
        except:
            pass

    def test_case_008(self):
        measure(6, 15, 9, 'one')

    def test_case_009(self):
        try:
            measure(5, 7, 8, 'one')
        except:
            pass

    def assertRaisesWithMessage(self, exception):
        return self.assertRaisesRegex(exception, '.+')