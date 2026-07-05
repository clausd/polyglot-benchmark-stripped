import unittest
from list_ops import append, concat, foldl, foldr, length, reverse, filter as list_ops_filter, map as list_ops_map

class ListOpsTest(unittest.TestCase):

    def test_case_001(self):
        append([], [])

    def test_case_002(self):
        append([], [1, 2, 3, 4])

    def test_case_003(self):
        append([1, 2, 3, 4], [])

    def test_case_004(self):
        append([1, 2], [2, 3, 4, 5])

    def test_case_005(self):
        concat([])

    def test_case_006(self):
        concat([[1, 2], [3], [], [4, 5, 6]])

    def test_case_007(self):
        concat([[[1], [2]], [[3]], [[]], [[4, 5, 6]]])

    def test_case_008(self):
        list_ops_filter(lambda x: x % 2 == 1, [])

    def test_case_009(self):
        list_ops_filter(lambda x: x % 2 == 1, [1, 2, 3, 5])

    def test_case_010(self):
        length([])

    def test_case_011(self):
        length([1, 2, 3, 4])

    def test_case_012(self):
        list_ops_map(lambda x: x + 1, [])

    def test_case_013(self):
        list_ops_map(lambda x: x + 1, [1, 3, 5, 7])

    def test_case_014(self):
        foldl(lambda acc, el: el * acc, [], 2)

    def test_case_015(self):
        foldl(lambda acc, el: el + acc, [1, 2, 3, 4], 5)

    def test_case_016(self):
        foldl(lambda acc, el: el / acc, [1, 2, 3, 4], 24)

    def test_case_017(self):
        foldr(lambda acc, el: el * acc, [], 2)

    def test_case_018(self):
        foldr(lambda acc, el: el + acc, [1, 2, 3, 4], 5)

    def test_case_019(self):
        foldr(lambda acc, el: el / acc, [1, 2, 3, 4], 24)

    def test_case_020(self):
        reverse([])

    def test_case_021(self):
        reverse([1, 3, 5, 7])

    def test_case_022(self):
        reverse([[1, 2], [3], [], [4, 5, 6]])

    def test_case_023(self):
        foldr(lambda acc, el: el + acc, ['e', 'x', 'e', 'r', 'c', 'i', 's', 'm'], '!')

    def test_case_024(self):
        reverse(['xyz', 4.0, 'cat', 1])