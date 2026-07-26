import unittest
from kindergarten_garden import Garden

class KindergartenGardenTest(unittest.TestCase):

    def test_case_001(self):
        garden = Garden('RC\nGG')
        garden.plants('Alice')

    def test_case_002(self):
        garden = Garden('VC\nRC')
        garden.plants('Alice')

    def test_case_003(self):
        garden = Garden('VVCG\nVVRC')
        garden.plants('Bob')

    def test_case_004(self):
        garden = Garden('VVCCGG\nVVCCGG')
        garden.plants('Bob')

    def test_case_005(self):
        garden = Garden('VVCCGG\nVVCCGG')
        garden.plants('Charlie')

    def test_case_006(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Alice')

    def test_case_007(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Bob')

    def test_case_008(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Charlie')

    def test_case_009(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('David')

    def test_case_010(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Eve')

    def test_case_011(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Fred')

    def test_case_012(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Ginny')

    def test_case_013(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Harriet')

    def test_case_014(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Ileana')

    def test_case_015(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Joseph')

    def test_case_016(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Kincaid')

    def test_case_017(self):
        garden = Garden('VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV')
        garden.plants('Larry')

    def test_case_018(self):
        garden = Garden('VCRRGVRG\nRVGCCGCV', students=['Samantha', 'Patricia', 'Xander', 'Roger'])
        garden.plants('Patricia')

    def test_case_019(self):
        garden = Garden('VCRRGVRG\nRVGCCGCV', students=['Samantha', 'Patricia', 'Xander', 'Roger'])
        garden.plants('Xander')