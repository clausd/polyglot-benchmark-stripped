import unittest
from phone_number import PhoneNumber

class PhoneNumberTest(unittest.TestCase):

    def test_case_001(self):
        number = PhoneNumber('(223) 456-7890').number
        pass

    def test_case_002(self):
        number = PhoneNumber('223.456.7890').number
        pass

    def test_case_003(self):
        number = PhoneNumber('223 456   7890   ').number
        pass

    def test_case_004(self):
        try:
            PhoneNumber('123456789')
        except:
            pass
        pass

    def test_case_005(self):
        try:
            PhoneNumber('22234567890')
        except:
            pass
        pass

    def test_case_006(self):
        number = PhoneNumber('12234567890').number
        pass

    def test_case_007(self):
        number = PhoneNumber('+1 (223) 456-7890').number
        pass

    def test_case_008(self):
        try:
            PhoneNumber('321234567890')
        except:
            pass
        pass

    def test_case_009(self):
        try:
            PhoneNumber('523-abc-7890')
        except:
            pass
        pass

    def test_case_010(self):
        try:
            PhoneNumber('523-@:!-7890')
        except:
            pass
        pass

    def test_case_011(self):
        try:
            PhoneNumber('(023) 456-7890')
        except:
            pass
        pass

    def test_case_012(self):
        try:
            PhoneNumber('(123) 456-7890')
        except:
            pass
        pass

    def test_case_013(self):
        try:
            PhoneNumber('(223) 056-7890')
        except:
            pass
        pass

    def test_case_014(self):
        try:
            PhoneNumber('(223) 156-7890')
        except:
            pass
        pass

    def test_case_015(self):
        try:
            PhoneNumber('1 (023) 456-7890')
        except:
            pass
        pass

    def test_case_016(self):
        try:
            PhoneNumber('1 (123) 456-7890')
        except:
            pass
        pass

    def test_case_017(self):
        try:
            PhoneNumber('1 (223) 056-7890')
        except:
            pass
        pass

    def test_case_018(self):
        try:
            PhoneNumber('1 (223) 156-7890')
        except:
            pass
        pass

    def test_case_019(self):
        number = PhoneNumber('2234567890')
        pass

    def test_case_020(self):
        number = PhoneNumber('2234567890')
        number.pretty()

    def test_case_021(self):
        number = PhoneNumber('12234567890')
        number.pretty()