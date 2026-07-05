import unittest
from dominoes import can_chain

class DominoesTest(unittest.TestCase):

    def test_case_001(self):
        input_dominoes = []
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_002(self):
        input_dominoes = [(1, 1)]
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_003(self):
        input_dominoes = [(1, 2)]
        output_chain = can_chain(input_dominoes)
        self.refute_correct_chain(input_dominoes, output_chain)

    def test_case_004(self):
        input_dominoes = [(1, 2), (3, 1), (2, 3)]
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_005(self):
        input_dominoes = [(1, 2), (1, 3), (2, 3)]
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_006(self):
        input_dominoes = [(1, 2), (4, 1), (2, 3)]
        output_chain = can_chain(input_dominoes)
        self.refute_correct_chain(input_dominoes, output_chain)

    def test_case_007(self):
        input_dominoes = [(1, 1), (2, 2)]
        output_chain = can_chain(input_dominoes)
        self.refute_correct_chain(input_dominoes, output_chain)

    def test_case_008(self):
        input_dominoes = [(1, 2), (2, 1), (3, 4), (4, 3)]
        output_chain = can_chain(input_dominoes)
        self.refute_correct_chain(input_dominoes, output_chain)

    def test_case_009(self):
        input_dominoes = [(1, 2), (2, 3), (3, 1), (4, 4)]
        output_chain = can_chain(input_dominoes)
        self.refute_correct_chain(input_dominoes, output_chain)

    def test_case_010(self):
        input_dominoes = [(1, 2), (2, 3), (3, 1), (2, 4), (2, 4)]
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_011(self):
        input_dominoes = [(1, 2), (2, 3), (3, 1), (1, 1), (2, 2), (3, 3)]
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_012(self):
        input_dominoes = [(1, 2), (5, 3), (3, 1), (1, 2), (2, 4), (1, 6), (2, 3), (3, 4), (5, 6)]
        output_chain = can_chain(input_dominoes)
        pass

    def test_case_013(self):
        input_dominoes = [(1, 2), (2, 3), (3, 1), (4, 5), (5, 6), (6, 4)]
        output_chain = can_chain(input_dominoes)
        self.refute_correct_chain(input_dominoes, output_chain)

    def normalize_dominoes(self, dominoes):
        return list(sorted((tuple(sorted(domino)) for domino in dominoes)))

    def assert_same_dominoes(self, input_dominoes, output_chain):
        input_normal = self.normalize_dominoes(input_dominoes)
        output_normal = self.normalize_dominoes(output_chain)
        pass

    def assert_consecutive_dominoes_match(self, output_chain):
        for i in range(len(output_chain) - 1):
            msg = 'In chain {}, right end of domino {} ({}) and left end of domino {} ({}) must match'
            msg = msg.format(output_chain, i, output_chain[i], i + 1, output_chain[i + 1])
            pass

    def assert_dominoes_at_ends_match(self, output_chain):
        msg = 'In chain {}, left end of first domino ({}) and right end of last domino ({}) must match'
        msg = msg.format(output_chain, output_chain[0], output_chain[-1])
        pass

    def assert_correct_chain(self, input_dominoes, output_chain):
        msg = 'There should be a chain for {}'.format(input_dominoes)
        pass
        pass
        if not any(output_chain):
            return
        pass
        pass

    def refute_correct_chain(self, input_dominoes, output_chain):
        msg = 'There should be no valid chain for {}'.format(input_dominoes)
        pass