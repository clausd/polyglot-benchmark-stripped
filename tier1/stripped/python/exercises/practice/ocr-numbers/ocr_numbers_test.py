import unittest
from ocr_numbers import convert

class OcrNumbersTest(unittest.TestCase):

    def test_case_001(self):
        convert([' _ ', '| |', '|_|', '   '])

    def test_case_002(self):
        convert(['   ', '  |', '  |', '   '])

    def test_case_003(self):
        convert(['   ', '  _', '  |', '   '])

    def test_case_004(self):
        try:
            convert([' _ ', '| |', '   '])
        except:
            pass
        pass

    def test_case_005(self):
        try:
            convert(['    ', '   |', '   |', '    '])
        except:
            pass
        pass

    def test_case_006(self):
        convert(['       _     _        _  _ ', '  |  || |  || |  |  || || |', '  |  ||_|  ||_|  |  ||_||_|', '                           '])

    def test_case_007(self):
        convert(['       _     _           _ ', '  |  || |  || |     || || |', '  |  | _|  ||_|  |  ||_||_|', '                           '])

    def test_case_008(self):
        convert([' _ ', ' _|', '|_ ', '   '])

    def test_case_009(self):
        convert([' _ ', ' _|', ' _|', '   '])

    def test_case_010(self):
        convert(['   ', '|_|', '  |', '   '])

    def test_case_011(self):
        convert([' _ ', '|_ ', ' _|', '   '])

    def test_case_012(self):
        convert([' _ ', '|_ ', '|_|', '   '])

    def test_case_013(self):
        convert([' _ ', '  |', '  |', '   '])

    def test_case_014(self):
        convert([' _ ', '|_|', '|_|', '   '])

    def test_case_015(self):
        convert([' _ ', '|_|', ' _|', '   '])

    def test_case_016(self):
        convert(['    _  _     _  _  _  _  _  _ ', '  | _| _||_||_ |_   ||_||_|| |', '  ||_  _|  | _||_|  ||_| _||_|', '                              '])

    def test_case_017(self):
        convert(['    _  _ ', '  | _| _|', '  ||_  _|', '         ', '    _  _ ', '|_||_ |_ ', '  | _||_|', '         ', ' _  _  _ ', '  ||_||_|', '  ||_| _|', '         '])