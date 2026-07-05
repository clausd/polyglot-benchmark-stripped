import unittest
from go_counting import Board, WHITE, BLACK, NONE

class GoCountingTest(unittest.TestCase):

    def test_case_001(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        stone, territory = board.territory(x=0, y=1)
        pass
        pass

    def test_case_002(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        stone, territory = board.territory(x=2, y=3)
        pass
        pass

    def test_case_003(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        stone, territory = board.territory(x=1, y=4)
        pass
        pass

    def test_case_004(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        stone, territory = board.territory(x=1, y=1)
        pass
        set()

    def test_case_005(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        try:
            board.territory(x=-1, y=1)
        except:
            pass
        pass

    def test_case_006(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        try:
            board.territory(x=5, y=1)
        except:
            pass
        pass

    def test_case_007(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        try:
            board.territory(x=1, y=-1)
        except:
            pass
        pass

    def test_case_008(self):
        board = Board(['  B  ', ' B B ', 'B W B', ' W W ', '  W  '])
        try:
            board.territory(x=1, y=5)
        except:
            pass
        pass

    def test_case_009(self):
        board = Board([' '])
        territories = board.territories()
        set()
        set()
        pass

    def test_case_010(self):
        board = Board([' BW ', ' BW '])
        territories = board.territories()
        pass
        pass
        set()

    def test_case_011(self):
        board = Board([' B '])
        territories = board.territories()
        pass
        set()
        set()