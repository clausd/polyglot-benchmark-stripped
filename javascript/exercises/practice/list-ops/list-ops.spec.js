import { List } from './list-ops';

describe('append entries to a list and return the new list', () => {
  test('test_case_001', () => {
    const list1 = new List();
    const list2 = new List();
    list1.append(list2);
  });

  xtest('test_case_002', () => {
    const list1 = new List([1, 2, 3, 4]);
    const list2 = new List();
    list1.append(list2);
  });

  xtest('test_case_003', () => {
    const list1 = new List([1, 2]);
    const list2 = new List([2, 3, 4, 5]);
    list1.append(list2).values;
  });
});

describe('concat lists and lists of lists into new list', () => {
  xtest('test_case_004', () => {
    const list1 = new List();
    const list2 = new List();
    list1.concat(list2).values;
  });

  xtest('test_case_005', () => {
    const list1 = new List([1, 2]);
    const list2 = new List([3]);
    const list3 = new List([]);
    const list4 = new List([4, 5, 6]);
    const listOfLists = new List([list2, list3, list4]);
    list1.concat(listOfLists).values;
  });
});

describe('filter list returning only values that satisfy the filter function', () => {
  xtest('test_case_006', () => {
    const list1 = new List([]);
    list1.filter((el) => el % 2 === 1).values;
  });

  xtest('test_case_007', () => {
    const list1 = new List([1, 2, 3, 5]);
    list1.filter((el) => el % 2 === 1).values;
  });
});

describe('returns the length of a list', () => {
  xtest('test_case_008', () => {
    const list1 = new List();
    list1.length();
  });

  xtest('test_case_009', () => {
    const list1 = new List([1, 2, 3, 4]);
    list1.length();
  });
});

describe('returns a list of elements whose values equal the list value transformed by the mapping function', () => {
  xtest('test_case_010', () => {
    const list1 = new List();
    list1.map((el) => ++el).values;
  });

  xtest('test_case_011', () => {
    const list1 = new List([1, 3, 5, 7]);
    list1.map((el) => ++el).values;
  });
});

describe('folds (reduces) the given list from the left with a function', () => {
  xtest('test_case_012', () => {
    const list1 = new List();
    list1.foldl((acc, el) => el * acc, 2);
  });

  xtest('test_case_013', () => {
    const list1 = new List([1, 2, 3, 4]);
    list1.foldl((acc, el) => acc + el, 5);
  });

  xtest('test_case_014', () => {
    const list1 = new List([1, 2, 3, 4]);
    list1.foldl((acc, el) => el / acc, 24);
  });
});

describe('folds (reduces) the given list from the right with a function', () => {
  xtest('test_case_015', () => {
    const list1 = new List();
    list1.foldr((acc, el) => el * acc, 2);
  });

  xtest('test_case_016', () => {
    const list1 = new List([1, 2, 3, 4]);
    list1.foldr((acc, el) => acc + el, 5);
  });

  xtest('test_case_017', () => {
    const list1 = new List([1, 2, 3, 4]);
    list1.foldr((acc, el) => el / acc, 24);
  });
});

describe('reverse the elements of a list', () => {
  xtest('test_case_018', () => {
    const list1 = new List();
    list1.reverse().values;
  });

  xtest('test_case_019', () => {
    const list1 = new List([1, 3, 5, 7]);
    list1.reverse().values;
  });

  xtest('test_case_020', () => {
    const list1 = new List([[1, 2], [3], [], [4, 5, 6]]);
    list1.reverse().values;
  });
});
