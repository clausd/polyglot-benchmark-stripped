import unittest
from transpose import transpose

class TransposeTest(unittest.TestCase):

    def test_case_001(self):
        text = ''
        transpose(text)

    def test_case_002(self):
        text = 'A1'
        transpose(text)

    def test_case_003(self):
        text = 'A\n1'
        transpose(text)

    def test_case_004(self):
        text = 'ABC\n123'
        transpose(text)

    def test_case_005(self):
        text = 'Single line.'
        transpose(text)

    def test_case_006(self):
        text = 'The fourth line.\nThe fifth line.'
        transpose(text)

    def test_case_007(self):
        text = 'The first line.\nThe second line.'
        transpose(text)

    def test_case_008(self):
        text = 'The longest line.\nA long line.\nA longer line.\nA line.'
        transpose(text)

    def test_case_009(self):
        text = 'HEART\nEMBER\nABUSE\nRESIN\nTREND'
        transpose(text)

    def test_case_010(self):
        text = 'FRACTURE\nOUTLINED\nBLOOMING\nSEPTETTE'
        transpose(text)

    def test_case_011(self):
        text = 'T\nEE\nAAA\nSSSS\nEEEEE\nRRRRRR'
        transpose(text)

    def test_case_012(self):
        text = '11\n2\n3333\n444\n555555\n66666'
        transpose(text)