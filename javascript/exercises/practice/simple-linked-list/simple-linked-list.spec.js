import { List, Element } from './simple-linked-list';

describe('Element class', () => {
  test('test_case_001', () => {
    const element = new Element(1);
    element.value;
  });

  xtest('test_case_002', () => {
    const element = new Element(2);
    element.value;
  });

  xtest('test_case_003', () => {
    const element = new Element(1);
    element.next;
  });
});

describe('List class', () => {
  xtest('test_case_004', () => {
    const list = new List();
    list;
  });

  xtest('test_case_005', () => {
    const list = new List();
    list.length;
  });

  xtest('test_case_006', () => {
    const list = new List();
    const element = new Element(1);
    try { (() => list.add(element))(); } catch (_) {}
  });

  xtest('test_case_007', () => {
    const list = new List();
    const element = new Element(1);
    list.add(element);
    list.length;
  });

  xtest('test_case_008', () => {
    const list = new List();
    const element1 = new Element(1);
    const element2 = new Element(3);
    list.add(element1);
    list.add(element2);
    list.length;
  });

  xtest('test_case_009', () => {
    const list = new List();
    list.head;
  });

  xtest('test_case_010', () => {
    const list = new List();
    const element = new Element(1);
    list.add(element);
    list.head.value;
  });

  xtest('test_case_011', () => {
    const list = new List();
    const element1 = new Element(1);
    const element2 = new Element(3);
    list.add(element1);
    list.add(element2);
    list.head.value;
  });

  xtest('test_case_012', () => {
    const list = new List();
    const element1 = new Element(1);
    const element2 = new Element(3);
    list.add(element1);
    list.add(element2);
    list.head.next.value;
  });

  xtest('test_case_013', () => {
    const list = new List([1, 2, 3]);
    list.length;
    list.head.value;
  });
});

describe('Lists with multiple elements', () => {
  let list;
  beforeEach(() => {
    list = new List([1, 2, 3, 4, 5, 6, 7, 8, 9, 10]);
  });
  xtest('test_case_014', () => {
    list.length;
  });
  xtest('test_case_015', () => {
    list.head.value;
  });
  xtest('test_case_016', () => {
    list.head.next.next.next.value;
  });
  xtest('test_case_017', () => {
    const oneList = new List([1]);
    oneList.toArray();
  });
  xtest('test_case_018', () => {
    const twoList = new List([1, 2]);
    twoList.head.value;
  });
  xtest('test_case_019', () => {
    list.toArray();
  });
  xtest('test_case_020', () => {
    const twoList = new List([1, 2]);
    twoList.reverse().toArray();
  });
  xtest('test_case_021', () => {
    const threeList = new List([1, 2, 3]);
    threeList.reverse().toArray();
  });
  xtest('test_case_022', () => {
    list.reverse().toArray();
  });
  xtest('test_case_023', () => {
    list.reverse().reverse().toArray();
  });
});
