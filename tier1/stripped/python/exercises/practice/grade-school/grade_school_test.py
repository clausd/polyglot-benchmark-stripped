import unittest
from grade_school import School

class GradeSchoolTest(unittest.TestCase):

    def test_case_001(self):
        school = School()
        school.roster()

    def test_case_002(self):
        school = School()
        school.add_student(name='Aimee', grade=2)
        school.added()

    def test_case_003(self):
        school = School()
        school.add_student(name='Aimee', grade=2)
        school.roster()

    def test_case_004(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='Paul', grade=2)
        school.added()

    def test_case_005(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='Paul', grade=2)
        school.roster()

    def test_case_006(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='Paul', grade=2)
        school.added()

    def test_case_007(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='Paul', grade=2)
        school.roster()

    def test_case_008(self):
        school = School()
        school.add_student(name='Chelsea', grade=3)
        school.add_student(name='Logan', grade=7)
        school.added()

    def test_case_009(self):
        school = School()
        school.add_student(name='Chelsea', grade=3)
        school.add_student(name='Logan', grade=7)
        school.roster()

    def test_case_010(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=3)
        school.add_student(name='Paul', grade=3)
        school.added()

    def test_case_011(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=3)
        school.add_student(name='Paul', grade=3)
        school.roster()

    def test_case_012(self):
        school = School()
        school.add_student(name='Jim', grade=3)
        school.add_student(name='Peter', grade=2)
        school.add_student(name='Anna', grade=1)
        school.roster()

    def test_case_013(self):
        school = School()
        school.add_student(name='Peter', grade=2)
        school.add_student(name='Zoe', grade=2)
        school.add_student(name='Alex', grade=2)
        school.roster()

    def test_case_014(self):
        school = School()
        school.add_student(name='Peter', grade=2)
        school.add_student(name='Anna', grade=1)
        school.add_student(name='Barb', grade=1)
        school.add_student(name='Zoe', grade=2)
        school.add_student(name='Alex', grade=2)
        school.add_student(name='Jim', grade=3)
        school.add_student(name='Charlie', grade=1)
        school.roster()

    def test_case_015(self):
        school = School()
        school.grade(1)

    def test_case_016(self):
        school = School()
        school.add_student(name='Peter', grade=2)
        school.add_student(name='Zoe', grade=2)
        school.add_student(name='Alex', grade=2)
        school.add_student(name='Jim', grade=3)
        school.grade(1)

    def test_case_017(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='Paul', grade=2)
        school.grade(2)

    def test_case_018(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=3)
        school.add_student(name='Paul', grade=3)
        school.grade(2)

    def test_case_019(self):
        school = School()
        school.add_student(name='Blair', grade=2)
        school.add_student(name='James', grade=2)
        school.add_student(name='James', grade=3)
        school.add_student(name='Paul', grade=3)
        school.grade(3)

    def test_case_020(self):
        school = School()
        school.add_student(name='Franklin', grade=5)
        school.add_student(name='Bradley', grade=5)
        school.add_student(name='Jeff', grade=1)
        school.grade(5)