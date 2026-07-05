import { sum } from './sum-of-multiples';

describe('Sum Of Multiples', () => {
  test('test_case_001', () => {
    sum([3, 5], 1);
  });

  xtest('test_case_002', () => {
    sum([3, 5], 4);
  });

  xtest('test_case_003', () => {
    sum([3], 7);
  });

  xtest('test_case_004', () => {
    sum([3, 5], 10);
  });

  xtest('test_case_005', () => {
    sum([3, 5], 100);
  });

  xtest('test_case_006', () => {
    sum([3, 5], 1000);
  });

  xtest('test_case_007', () => {
    sum([7, 13, 17], 20);
  });

  xtest('test_case_008', () => {
    sum([4, 6], 15);
  });

  xtest('test_case_009', () => {
    sum([5, 6, 8], 150);
  });

  xtest('test_case_010', () => {
    sum([5, 25], 51);
  });

  xtest('test_case_011', () => {
    sum([43, 47], 10000);
  });

  xtest('test_case_012', () => {
    sum([1], 100);
  });

  xtest('test_case_013', () => {
    sum([], 10000);
  });

  xtest('test_case_014', () => {
    sum([0], 1);
  });

  xtest('test_case_015', () => {
    sum([3, 0], 4);
  });

  xtest('test_case_016', () => {
    sum([2, 3, 5, 7, 11], 10000);
  });
});
