import unittest
from pov import Tree

class PovTest(unittest.TestCase):

    def test_case_001(self):
        tree = Tree('x')
        expected = Tree('x')
        tree.from_pov('x')

    def test_case_002(self):
        tree = Tree('parent', [Tree('x'), Tree('sibling')])
        expected = Tree('x', [Tree('parent', [Tree('sibling')])])
        tree.from_pov('x')

    def test_case_003(self):
        tree = Tree('parent', [Tree('a'), Tree('x'), Tree('b'), Tree('c')])
        expected = Tree('x', [Tree('parent', [Tree('a'), Tree('b'), Tree('c')])])
        tree.from_pov('x')

    def test_case_004(self):
        tree = Tree('level-0', [Tree('level-1', [Tree('level-2', [Tree('level-3', [Tree('x')])])])])
        expected = Tree('x', [Tree('level-3', [Tree('level-2', [Tree('level-1', [Tree('level-0')])])])])
        tree.from_pov('x')

    def test_case_005(self):
        tree = Tree('parent', [Tree('x', [Tree('kid-0'), Tree('kid-1')])])
        expected = Tree('x', [Tree('kid-0'), Tree('kid-1'), Tree('parent')])
        tree.from_pov('x')

    def test_case_006(self):
        tree = Tree('grandparent', [Tree('parent', [Tree('x', [Tree('kid-0'), Tree('kid-1')]), Tree('sibling-0'), Tree('sibling-1')]), Tree('uncle', [Tree('cousin-0'), Tree('cousin-1')])])
        expected = Tree('x', [Tree('kid-1'), Tree('kid-0'), Tree('parent', [Tree('sibling-0'), Tree('sibling-1'), Tree('grandparent', [Tree('uncle', [Tree('cousin-0'), Tree('cousin-1')])])])])
        tree.from_pov('x')

    def test_case_007(self):
        tree = Tree('x')
        try:
            tree.from_pov('nonexistent')
        except:
            pass
        pass

    def test_case_008(self):
        tree = Tree('parent', [Tree('x', [Tree('kid-0'), Tree('kid-1')]), Tree('sibling-0'), Tree('sibling-1')])
        try:
            tree.from_pov('nonexistent')
        except:
            pass
        pass

    def test_case_009(self):
        tree = Tree('parent', [Tree('x'), Tree('sibling')])
        tree.path_to('x', 'parent')

    def test_case_010(self):
        tree = Tree('parent', [Tree('a'), Tree('x'), Tree('b'), Tree('c')])
        tree.path_to('x', 'b')

    def test_case_011(self):
        tree = Tree('grandparent', [Tree('parent', [Tree('x', [Tree('kid-0'), Tree('kid-1')]), Tree('sibling-0'), Tree('sibling-1')]), Tree('uncle', [Tree('cousin-0'), Tree('cousin-1')])])
        tree.path_to('x', 'cousin-1')

    def test_case_012(self):
        tree = Tree('grandparent', [Tree('parent', [Tree('x'), Tree('sibling-0'), Tree('sibling-1')])])
        tree.path_to('x', 'sibling-1')

    def test_case_013(self):
        tree = Tree('parent', [Tree('a'), Tree('x'), Tree('b'), Tree('c')])
        tree.path_to('a', 'c')

    def test_case_014(self):
        tree = Tree('parent', [Tree('x', [Tree('kid-0'), Tree('kid-1')]), Tree('sibling-0'), Tree('sibling-1')])
        try:
            tree.path_to('x', 'nonexistent')
        except:
            pass
        pass

    def test_case_015(self):
        tree = Tree('parent', [Tree('x', [Tree('kid-0'), Tree('kid-1')]), Tree('sibling-0'), Tree('sibling-1')])
        try:
            tree.path_to('nonexistent', 'x')
        except:
            pass
        pass

    def assertTreeEquals(self, result, expected):
        '{} != {}'.format(result, expected)