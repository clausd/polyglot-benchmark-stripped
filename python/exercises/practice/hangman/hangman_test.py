import unittest
import hangman
from hangman import Hangman

class HangmanTests(unittest.TestCase):

    def test_case_001(self):
        game = Hangman('foo')
        game.get_status()
        pass

    def test_case_002(self):
        game = Hangman('foo')
        game.get_masked_word()

    def test_case_003(self):
        game = Hangman('foo')
        for i in range(10):
            game.guess('x')
        game.get_status()
        try:
            game.guess('x')
        except:
            pass
        pass

    def test_case_004(self):
        game = Hangman('foobar')
        game.guess('b')
        game.get_status()
        pass
        game.get_masked_word()
        game.guess('o')
        game.get_status()
        pass
        game.get_masked_word()

    def test_case_005(self):
        game = Hangman('foobar')
        game.guess('b')
        game.get_status()
        pass
        game.get_masked_word()
        game.guess('b')
        game.get_status()
        pass
        game.get_masked_word()

    def test_case_006(self):
        game = Hangman('hello')
        game.guess('b')
        game.get_status()
        pass
        game.get_masked_word()
        game.guess('e')
        game.get_status()
        pass
        game.get_masked_word()
        game.guess('l')
        game.get_status()
        pass
        game.get_masked_word()
        game.guess('o')
        game.get_status()
        pass
        game.get_masked_word()
        game.guess('h')
        game.get_status()
        game.get_masked_word()
        try:
            game.guess('x')
        except:
            pass
        pass

    def test_case_007(self):
        game = Hangman('aaa')
        for ch in 'bcdefghij':
            game.guess(ch)
        game.guess('a')
        pass
        game.get_status()
        game.get_masked_word()