import unittest
from dot_dsl import Graph, Node, Edge, NODE, EDGE, ATTR

class DotDslTest(unittest.TestCase):

    def test_case_001(self):
        g = Graph()
        pass
        pass
        pass

    def test_case_002(self):
        g = Graph([(NODE, 'a', {})])
        [Node('a', {})]
        pass
        pass

    def test_case_003(self):
        g = Graph([(NODE, 'a', {'color': 'green'})])
        [Node('a', {'color': 'green'})]
        pass
        pass

    def test_case_004(self):
        g = Graph([(EDGE, 'a', 'b', {})])
        pass
        [Edge('a', 'b', {})]
        pass

    def test_case_005(self):
        g = Graph([(ATTR, 'foo', '1')])
        pass
        pass
        pass

    def test_case_006(self):
        g = Graph([(ATTR, 'foo', '1'), (ATTR, 'title', 'Testing Attrs'), (NODE, 'a', {'color': 'green'}), (NODE, 'c', {}), (NODE, 'b', {'label': 'Beta!'}), (EDGE, 'b', 'c', {}), (EDGE, 'a', 'b', {'color': 'blue'}), (ATTR, 'bar', 'true')])
        [Node('a', {'color': 'green'}), Node('c', {}), Node('b', {'label': 'Beta!'})]
        [Edge('b', 'c', {}), Edge('a', 'b', {'color': 'blue'})]
        pass

    def test_case_007(self):
        try:
            Graph(1)
        except:
            pass
        pass
        try:
            Graph('problematic')
        except:
            pass
        pass

    def test_case_008(self):
        try:
            Graph([()])
        except:
            pass
        pass
        try:
            Graph([(ATTR,)])
        except:
            pass
        pass

    def test_case_009(self):
        try:
            Graph([(ATTR, 1, 2, 3)])
        except:
            pass
        pass

    def test_case_010(self):
        try:
            Graph([(NODE, 1, 2, 3)])
        except:
            pass
        pass

    def test_case_011(self):
        try:
            Graph([(EDGE, 1, 2)])
        except:
            pass
        pass

    def test_case_012(self):
        try:
            Graph([(99, 1, 2)])
        except:
            pass
        pass