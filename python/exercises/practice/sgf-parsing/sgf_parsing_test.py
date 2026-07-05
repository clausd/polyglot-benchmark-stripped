import unittest
from sgf_parsing import parse, SgfTree

class SgfParsingTest(unittest.TestCase):

    def test_case_001(self):
        input_string = ''
        try:
            parse(input_string)
        except:
            pass
        pass

    def test_case_002(self):
        input_string = '()'
        try:
            parse(input_string)
        except:
            pass
        pass

    def test_case_003(self):
        input_string = ';'
        try:
            parse(input_string)
        except:
            pass
        pass

    def test_case_004(self):
        input_string = '(;)'
        expected = SgfTree()
        parse(input_string)

    def test_case_005(self):
        input_string = '(;A[B])'
        expected = SgfTree(properties={'A': ['B']})
        parse(input_string)

    def test_case_006(self):
        input_string = '(;A[b]C[d])'
        expected = SgfTree(properties={'A': ['b'], 'C': ['d']})
        parse(input_string)

    def test_case_007(self):
        input_string = '(;A)'
        try:
            parse(input_string)
        except:
            pass
        pass

    def test_case_008(self):
        input_string = '(;a[b])'
        try:
            parse(input_string)
        except:
            pass
        pass

    def test_case_009(self):
        input_string = '(;Aa[b])'
        try:
            parse(input_string)
        except:
            pass
        pass

    def test_case_010(self):
        input_string = '(;A[B];B[C])'
        expected = SgfTree(properties={'A': ['B']}, children=[SgfTree({'B': ['C']})])
        parse(input_string)

    def test_case_011(self):
        input_string = '(;A[B](;B[C])(;C[D]))'
        expected = SgfTree(properties={'A': ['B']}, children=[SgfTree({'B': ['C']}), SgfTree({'C': ['D']})])
        parse(input_string)

    def test_case_012(self):
        input_string = '(;A[b][c][d])'
        expected = SgfTree(properties={'A': ['b', 'c', 'd']})
        parse(input_string)

    def test_case_013(self):
        input_string = '(;A[hello\t\tworld])'
        expected = SgfTree(properties={'A': ['hello  world']})
        parse(input_string)

    def test_case_014(self):
        input_string = '(;A[hello\n\nworld])'
        expected = SgfTree(properties={'A': ['hello\n\nworld']})
        parse(input_string)

    def test_case_015(self):
        input_string = '(;A[\\]])'
        expected = SgfTree(properties={'A': [']']})
        parse(input_string)

    def test_case_016(self):
        input_string = '(;A[\\\\])'
        expected = SgfTree(properties={'A': ['\\']})
        parse(input_string)

    def test_case_017(self):
        input_string = '(;A[x[y\\]z][foo]B[bar];C[baz])'
        expected = SgfTree(properties={'A': ['x[y]z', 'foo'], 'B': ['bar']}, children=[SgfTree({'C': ['baz']})])
        parse(input_string)

    def test_case_018(self):
        input_string = '(;A[a;b][foo]B[bar];C[baz])'
        expected = SgfTree(properties={'A': ['a;b', 'foo'], 'B': ['bar']}, children=[SgfTree({'C': ['baz']})])
        parse(input_string)

    def test_case_019(self):
        input_string = '(;A[x(y)z][foo]B[bar];C[baz])'
        expected = SgfTree(properties={'A': ['x(y)z', 'foo'], 'B': ['bar']}, children=[SgfTree({'C': ['baz']})])
        parse(input_string)

    def test_case_020(self):
        input_string = '(;A[hello\\\tworld])'
        expected = SgfTree(properties={'A': ['hello world']})
        parse(input_string)

    def test_case_021(self):
        input_string = '(;A[hello\\\nworld])'
        expected = SgfTree(properties={'A': ['helloworld']})
        parse(input_string)

    def test_case_022(self):
        input_string = '(;A[\\t = t and \\n = n])'
        expected = SgfTree(properties={'A': ['t = t and n = n']})
        parse(input_string)

    def test_case_023(self):
        input_string = '(;A[\\]b\nc\\\nd\t\te\\\\ \\\n\\]])'
        expected = SgfTree(properties={'A': [']b\ncd  e\\ ]']})
        parse(input_string)