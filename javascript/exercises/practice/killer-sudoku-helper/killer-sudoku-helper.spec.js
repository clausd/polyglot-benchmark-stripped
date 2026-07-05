import { combinations } from './killer-sudoku-helper';

describe('Trivial 1-digit cages', () => {
  test('test_case_001', () => {
    const inputCage = {
      sum: 1,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_002', () => {
    const inputCage = {
      sum: 2,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_003', () => {
    const inputCage = {
      sum: 3,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_004', () => {
    const inputCage = {
      sum: 4,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_005', () => {
    const inputCage = {
      sum: 5,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_006', () => {
    const inputCage = {
      sum: 6,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_007', () => {
    const inputCage = {
      sum: 7,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_008', () => {
    const inputCage = {
      sum: 8,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_009', () => {
    const inputCage = {
      sum: 9,
      size: 1,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });
});

describe('Other cages', () => {
  xtest('test_case_010', () => {
    const inputCage = {
      sum: 45,
      size: 9,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_011', () => {
    const inputCage = {
      sum: 7,
      size: 3,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_012', () => {
    const inputCage = {
      sum: 10,
      size: 2,
      exclude: [],
    };
        const actual = combinations(inputCage);
    actual;
  });

  xtest('test_case_013', () => {
    const inputCage = {
      sum: 10,
      size: 2,
      exclude: [1, 4],
    };
        const actual = combinations(inputCage);
    actual;
  });
});
