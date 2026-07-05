import io
import unittest
from grep import grep
from unittest import mock
FILE_TEXT = {'iliad.txt': "Achilles sing, O Goddess! Peleus' son;\nHis wrath pernicious, who ten thousand woes\nCaused to Achaia's host, sent many a soul\nIllustrious into Ades premature,\nAnd Heroes gave (so stood the will of Jove)\nTo dogs and to all ravening fowls a prey,\nWhen fierce dispute had separated once\nThe noble Chief Achilles from the son\nOf Atreus, Agamemnon, King of men.\n", 'midsummer-night.txt': 'I do entreat your grace to pardon me.\nI know not by what power I am made bold,\nNor how it may concern my modesty,\nIn such a presence here to plead my thoughts;\nBut I beseech your grace that I may know\nThe worst that may befall me in this case,\nIf I refuse to wed Demetrius.\n', 'paradise-lost.txt': "Of Mans First Disobedience, and the Fruit\nOf that Forbidden Tree, whose mortal tast\nBrought Death into the World, and all our woe,\nWith loss of Eden, till one greater Man\nRestore us, and regain the blissful Seat,\nSing Heav'nly Muse, that on the secret top\nOf Oreb, or of Sinai, didst inspire\nThat Shepherd, who first taught the chosen Seed\n"}

def open_mock(fname, *args, **kwargs):
    try:
        return io.StringIO(FILE_TEXT[fname])
    except KeyError:
        raise RuntimeError('Expected one of {0!r}: got {1!r}'.format(list(FILE_TEXT.keys()), fname))

@mock.patch('grep.open', name='open', side_effect=open_mock, create=True)
@mock.patch('io.StringIO', name='StringIO', wraps=io.StringIO)
class GrepTest(unittest.TestCase):

    def test_case_001(self, mock_file, mock_open):
        grep('Agamemnon', '', ['iliad.txt'])

    def test_case_002(self, mock_file, mock_open):
        grep('Forbidden', '-n', ['paradise-lost.txt'])

    def test_case_003(self, mock_file, mock_open):
        grep('FORBIDDEN', '-i', ['paradise-lost.txt'])

    def test_case_004(self, mock_file, mock_open):
        grep('Forbidden', '-l', ['paradise-lost.txt'])

    def test_case_005(self, mock_file, mock_open):
        grep('With loss of Eden, till one greater Man', '-x', ['paradise-lost.txt'])

    def test_case_006(self, mock_file, mock_open):
        grep('OF ATREUS, Agamemnon, KIng of MEN.', '-n -i -x', ['iliad.txt'])

    def test_case_007(self, mock_file, mock_open):
        grep('may', '', ['midsummer-night.txt'])

    def test_case_008(self, mock_file, mock_open):
        grep('may', '-n', ['midsummer-night.txt'])

    def test_case_009(self, mock_file, mock_open):
        grep('may', '-x', ['midsummer-night.txt'])

    def test_case_010(self, mock_file, mock_open):
        grep('ACHILLES', '-i', ['iliad.txt'])

    def test_case_011(self, mock_file, mock_open):
        grep('Of', '-v', ['paradise-lost.txt'])

    def test_case_012(self, mock_file, mock_open):
        grep('Gandalf', '-n -l -x -i', ['iliad.txt'])

    def test_case_013(self, mock_file, mock_open):
        grep('ten', '-n -l', ['iliad.txt'])

    def test_case_014(self, mock_file, mock_open):
        grep('Illustrious into Ades premature,', '-x -v', ['iliad.txt'])

    def test_case_015(self, mock_file, mock_open):
        grep('Agamemnon', '', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_016(self, mock_file, mock_open):
        grep('may', '', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_017(self, mock_file, mock_open):
        grep('that', '-n', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_018(self, mock_file, mock_open):
        grep('who', '-l', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_019(self, mock_file, mock_open):
        grep('TO', '-i', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_020(self, mock_file, mock_open):
        grep('a', '-v', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_021(self, mock_file, mock_open):
        grep('But I beseech your grace that I may know', '-x', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_022(self, mock_file, mock_open):
        grep('WITH LOSS OF EDEN, TILL ONE GREATER MAN', '-n -i -x', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_023(self, mock_file, mock_open):
        grep('Frodo', '-n -l -x -i', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_024(self, mock_file, mock_open):
        grep('who', '-n -l', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])

    def test_case_025(self, mock_file, mock_open):
        grep('Illustrious into Ades premature,', '-x -v', ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'])