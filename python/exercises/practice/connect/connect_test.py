import unittest
from connect import ConnectGame

class ConnectTest(unittest.TestCase):

    def test_case_001(self):
        game = ConnectGame('. . . . .\n                . . . . .\n                 . . . . .\n                  . . . . .\n                   . . . . .')
        winner = game.get_winner()
        pass

    def test_case_002(self):
        game = ConnectGame('X')
        winner = game.get_winner()
        pass

    def test_case_003(self):
        game = ConnectGame('O')
        winner = game.get_winner()
        pass

    def test_case_004(self):
        game = ConnectGame('O O O X\n                X . . X\n                 X . . X\n                  X O O O')
        winner = game.get_winner()
        pass

    def test_case_005(self):
        game = ConnectGame('X O . .\n                O X X X\n                 O X O .\n                  . O X .\n                   X X O O')
        winner = game.get_winner()
        pass

    def test_case_006(self):
        game = ConnectGame('X . . .\n                . X O .\n                 O . X O\n                  . O . X\n                   . . O .')
        winner = game.get_winner()
        pass

    def test_case_007(self):
        game = ConnectGame('. O . .\n                O X X X\n                 O X O .\n                  X X O X\n                   . O X .')
        winner = game.get_winner()
        pass

    def test_case_008(self):
        game = ConnectGame('. O . .\n                O X X X\n                 O O O .\n                  X X O X\n                   . O X .')
        winner = game.get_winner()
        pass

    def test_case_009(self):
        game = ConnectGame('. X X . .\n                X . X . X\n                 . X . X .\n                  . X X . .\n                   O O O O O')
        winner = game.get_winner()
        pass

    def test_case_010(self):
        game = ConnectGame('O X X X X X X X X\n                O X O O O O O O O\n                 O X O X X X X X O\n                  O X O X O O O X O\n                   O X O X X X O X O\n                    O X O O O X O X O\n                     O X X X X X O X O\n                      O O O O O O O X O\n                       X X X X X X X X O')
        winner = game.get_winner()
        pass