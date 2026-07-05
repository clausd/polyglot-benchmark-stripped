import unittest
from proverb import proverb

class ProverbTest(unittest.TestCase):

    def test_case_001(self):
        input_data = []
        proverb(*input_data, qualifier=None)

    def test_case_002(self):
        input_data = ['nail']
        proverb(*input_data, qualifier=None)

    def test_case_003(self):
        input_data = ['nail', 'shoe']
        proverb(*input_data, qualifier=None)

    def test_case_004(self):
        input_data = ['nail', 'shoe', 'horse']
        proverb(*input_data, qualifier=None)

    def test_case_005(self):
        input_data = ['nail', 'shoe', 'horse', 'rider', 'message', 'battle', 'kingdom']
        proverb(*input_data, qualifier=None)

    def test_case_006(self):
        input_data = ['pin', 'gun', 'soldier', 'battle']
        proverb(*input_data, qualifier=None)

    def test_case_007(self):
        input_data = ['nail']
        proverb(*input_data, qualifier='horseshoe')

    def test_case_008(self):
        input_data = ['nail', 'shoe', 'horse', 'rider', 'message', 'battle', 'kingdom']
        proverb(*input_data, qualifier='horseshoe')