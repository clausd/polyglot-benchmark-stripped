import unittest
from poker import best_hands

class PokerTest(unittest.TestCase):

    def test_case_001(self):
        best_hands(['4S 5S 7H 8D JC'])

    def test_case_002(self):
        best_hands(['4D 5S 6S 8D 3C', '2S 4C 7S 9H 10H', '3S 4S 5D 6H JH'])

    def test_case_003(self):
        best_hands(['4D 5S 6S 8D 3C', '2S 4C 7S 9H 10H', '3S 4S 5D 6H JH', '3H 4H 5C 6C JD'])

    def test_case_004(self):
        best_hands(['3S 5H 6S 8D 7H', '2S 5D 6D 8C 7S'])

    def test_case_005(self):
        best_hands(['2S 5H 6S 8D 7H', '3S 4D 6D 8C 7S'])

    def test_case_006(self):
        best_hands(['4S 5H 6C 8D KH', '2S 4H 6S 4D JH'])

    def test_case_007(self):
        best_hands(['4S 2H 6S 2D JH', '2S 4H 6C 4D JD'])

    def test_case_008(self):
        best_hands(['4H 4S AH JC 3D', '4C 4D AS 5D 6C'])

    def test_case_009(self):
        best_hands(['2S 8H 6S 8D JH', '4S 5H 4C 8C 5C'])

    def test_case_010(self):
        best_hands(['2S 8H 2D 8D 3H', '4S 5H 4C 8S 5D'])

    def test_case_011(self):
        best_hands(['2S QS 2C QD JH', 'JD QH JS 8D QC'])

    def test_case_012(self):
        best_hands(['JD QH JS 8D QC', 'JS QS JC 2D QD'])

    def test_case_013(self):
        best_hands(['6S 6H 3S 3H AS', '7H 7S 2H 2S AC'])

    def test_case_014(self):
        best_hands(['5C 2S 5S 4H 4C', '6S 2S 6H 7C 2C'])

    def test_case_015(self):
        best_hands(['2S 8H 2H 8D JH', '4S 5H 4C 8S 4H'])

    def test_case_016(self):
        best_hands(['2S 2H 2C 8D JH', '4S AH AS 8C AD'])

    def test_case_017(self):
        best_hands(['5S AH AS 7C AD', '4S AH AS 8C AD'])

    def test_case_018(self):
        best_hands(['4S 5H 4C 8D 4H', '3S 4D 2S 6D 5C'])

    def test_case_019(self):
        best_hands(['4S 5H 4C 8D 4H', '10D JH QS KD AC'])

    def test_case_020(self):
        best_hands(['4S 5H 4C 8D 4H', '4D AH 3S 2D 5C'])

    def test_case_021(self):
        best_hands(['2C 3D 7H 5H 2S', 'QS KH AC 2D 3S'])

    def test_case_022(self):
        best_hands(['4S 6C 7S 8D 5H', '5S 7H 8S 9D 6H'])

    def test_case_023(self):
        best_hands(['2H 3C 4D 5D 6H', '4S AH 3S 2D 5H'])

    def test_case_024(self):
        best_hands(['4C 6H 7D 8D 5H', '2S 4S 5S 6S 7S'])

    def test_case_025(self):
        best_hands(['2H 7H 8H 9H 6H', '3S 5S 6S 7S 8S'])

    def test_case_026(self):
        best_hands(['3H 6H 7H 8H 5H', '4S 5H 4C 5D 4H'])

    def test_case_027(self):
        best_hands(['4H 4S 4D 9S 9D', '5H 5S 5D 8S 8D'])

    def test_case_028(self):
        best_hands(['5H 5S 5D 9S 9D', '5H 5S 5D 8S 8D'])

    def test_case_029(self):
        best_hands(['4S 5H 4D 5D 4H', '3S 3H 2S 3D 3C'])

    def test_case_030(self):
        best_hands(['2S 2H 2C 8D 2D', '4S 5H 5S 5D 5C'])

    def test_case_031(self):
        best_hands(['3S 3H 2S 3D 3C', '3S 3H 4S 3D 3C'])

    def test_case_032(self):
        best_hands(['4S 5H 5S 5D 5C', '7S 8S 9S 6S 10S'])

    def test_case_033(self):
        best_hands(['KC AH AS AD AC', '10C JC QC KC AC'])

    def test_case_034(self):
        best_hands(['KS AH AS AD AC', '4H AH 3H 2H 5H'])

    def test_case_035(self):
        best_hands(['2C AC QC 10C KC', 'QH KH AH 2H 3H'])

    def test_case_036(self):
        best_hands(['4H 6H 7H 8H 5H', '5S 7S 8S 9S 6S'])

    def test_case_037(self):
        best_hands(['2H 3H 4H 5H 6H', '4D AD 3D 2D 5D'])