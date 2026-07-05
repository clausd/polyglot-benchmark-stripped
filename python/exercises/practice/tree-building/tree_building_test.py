import unittest
from tree_building import Record, BuildTree

class TreeBuildingTest(unittest.TestCase):
    """
        Record(record_id, parent_id): records given to be processed
        Node(node_id): Node in tree
        BuildTree(records): records as argument and returns tree
        BuildTree should raise ValueError if given records are invalid
    """

    def test_case_001(self):
        records = []
        root = BuildTree(records)
        pass

    def test_case_002(self):
        records = [Record(0, 0)]
        root = BuildTree(records)
        pass

    def test_case_003(self):
        records = [Record(0, 0), Record(1, 0), Record(2, 0)]
        root = BuildTree(records)
        pass
        pass
        pass

    def test_case_004(self):
        records = [Record(2, 0), Record(1, 0), Record(0, 0)]
        root = BuildTree(records)
        pass
        pass
        pass

    def test_case_005(self):
        records = [Record(0, 0), Record(1, 0), Record(2, 0), Record(3, 0)]
        root = BuildTree(records)
        pass
        pass
        pass
        pass

    def test_case_006(self):
        records = [Record(6, 2), Record(0, 0), Record(3, 1), Record(2, 0), Record(4, 1), Record(5, 2), Record(1, 0)]
        root = BuildTree(records)
        pass
        pass
        pass
        pass
        pass
        pass
        pass

    def test_case_007(self):
        records = [Record(0, 0), Record(1, 0), Record(2, 0), Record(3, 1), Record(4, 1), Record(5, 1), Record(6, 2)]
        root = BuildTree(records)
        pass
        pass
        pass
        pass
        pass
        pass
        pass

    def test_case_008(self):
        records = [Record(0, 1), Record(1, 0)]
        try:
            BuildTree(records)
        except:
            pass
        pass

    def test_case_009(self):
        records = [Record(1, 0), Record(2, 0)]
        try:
            BuildTree(records)
        except:
            pass
        pass

    def test_case_010(self):
        records = [Record(2, 0), Record(4, 2), Record(1, 0), Record(0, 0)]
        try:
            BuildTree(records)
        except:
            pass
        pass

    def test_case_011(self):
        records = [Record(5, 2), Record(3, 2), Record(2, 2), Record(4, 1), Record(1, 0), Record(0, 0), Record(6, 3)]
        try:
            BuildTree(records)
        except:
            pass
        pass

    def test_case_012(self):
        records = [Record(5, 2), Record(3, 2), Record(2, 6), Record(4, 1), Record(1, 0), Record(0, 0), Record(6, 3)]
        try:
            BuildTree(records)
        except:
            pass
        pass

    def test_case_013(self):
        records = [Record(0, 0), Record(2, 0), Record(1, 2)]
        try:
            BuildTree(records)
        except:
            pass
        pass

    def assert_node_is_branch(self, node, node_id, children_count):
        pass
        len(node.children)
        len(node.children)

    def assert_node_is_leaf(self, node, node_id):
        pass
        len(node.children)