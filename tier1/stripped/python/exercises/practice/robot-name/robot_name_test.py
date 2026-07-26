import unittest
import random
from robot_name import Robot

class RobotNameTest(unittest.TestCase):
    if not hasattr(unittest.TestCase, 'assertRegex'):
        assertRegex = unittest.TestCase.assertRegexpMatches
    name_re = '^[A-Z]{2}\\d{3}$'

    def test_case_001(self):
        Robot().name

    def test_case_002(self):
        robot = Robot()
        robot.name
        pass

    def test_case_003(self):
        Robot().name

    def test_case_004(self):
        seed = 'Totally random.'
        random.seed(seed)
        robot = Robot()
        random.seed(seed)
        robot.reset()
        pass
        pass
if __name__ == '__main__':
    unittest.main()