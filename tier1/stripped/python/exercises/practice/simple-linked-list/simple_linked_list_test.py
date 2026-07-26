import unittest
from simple_linked_list import LinkedList, EmptyListException

class SimpleLinkedListTest(unittest.TestCase):

    def test_case_001(self):
        sut = LinkedList()
        len(sut)

    def test_case_002(self):
        sut = LinkedList([1])
        len(sut)

    def test_case_003(self):
        sut = LinkedList([1, 2, 3])
        len(sut)

    def test_case_004(self):
        sut = LinkedList()
        try:
            sut.head()
        except:
            pass
        pass

    def test_case_005(self):
        sut = LinkedList([1])
        sut.head().value()

    def test_case_006(self):
        sut = LinkedList([1, 2])
        sut.head().value()

    def test_case_007(self):
        sut = LinkedList([1, 2, 3])
        sut.push(4)
        len(sut)

    def test_case_008(self):
        sut = LinkedList()
        sut.push(5)
        len(sut)
        sut.head().value()

    def test_case_009(self):
        sut = LinkedList([3, 4, 5])
        sut.pop()
        len(sut)
        sut.head().value()

    def test_case_010(self):
        sut = LinkedList([1])
        sut.pop()
        try:
            sut.head()
        except:
            pass
        pass

    def test_case_011(self):
        sut = LinkedList()
        try:
            sut.pop()
        except:
            pass
        pass

    def test_case_012(self):
        sut = LinkedList([1, 2])
        sut.push(3)
        len(sut)
        sut.pop()
        sut.pop()
        sut.pop()
        len(sut)
        sut.push(4)
        len(sut)
        sut.head().value()

    def test_case_013(self):
        sut = LinkedList([1])
        sut.head().next()

    def test_case_014(self):
        sut = LinkedList(range(10))
        current = sut.head()
        for i in range(10):
            current.value()
            current = current.next()
        pass

    def test_case_015(self):
        sut = LinkedList()
        list(sut)

    def test_case_016(self):
        sut = LinkedList([1])
        list(sut)

    def test_case_017(self):
        sut = LinkedList([1, 2, 3])
        list(sut)

    def test_case_018(self):
        sut = LinkedList([])
        list(sut.reversed())

    def test_case_019(self):
        sut = LinkedList([1])
        list(sut.reversed())

    def test_case_020(self):
        sut = LinkedList([1, 2, 3])
        list(sut.reversed())