import unittest
from zipper import Zipper

class ZipperTest(unittest.TestCase):

    def test_case_001(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.to_tree()
        pass

    def test_case_002(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().right().value()
        pass

    def test_case_003(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().left()
        pass

    def test_case_004(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().right().to_tree()
        pass

    def test_case_005(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.up()
        pass

    def test_case_006(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().up().right().up().left().right().value()
        pass

    def test_case_007(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().right().up().up().value()
        pass

    def test_case_008(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().set_value(5).to_tree()
        pass

    def test_case_009(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().right().up().set_value(5).to_tree()
        pass

    def test_case_010(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().set_left({'value': 5, 'left': None, 'right': None}).to_tree()
        pass

    def test_case_011(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().set_right(None).to_tree()
        pass

    def test_case_012(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.set_right({'value': 6, 'left': {'value': 7, 'left': None, 'right': None}, 'right': {'value': 8, 'left': None, 'right': None}}).to_tree()
        pass

    def test_case_013(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        zipper = Zipper.from_tree(initial)
        result = zipper.left().right().set_value(5).to_tree()
        pass

    def test_case_014(self):
        initial = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        result = Zipper.from_tree(initial).left().up().right().to_tree()
        final = {'value': 1, 'left': {'value': 2, 'left': None, 'right': {'value': 3, 'left': None, 'right': None}}, 'right': {'value': 4, 'left': None, 'right': None}}
        expected = Zipper.from_tree(final).right().to_tree()
        pass