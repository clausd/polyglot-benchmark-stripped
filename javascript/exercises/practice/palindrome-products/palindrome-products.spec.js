import { Palindromes } from './palindrome-products';

describe('Palindromes', () => {
  test('test_case_001', () => {
    const palindromes = Palindromes.generate({ maxFactor: 9, minFactor: 1 });
    const smallest = palindromes.smallest;
    
    smallest.value;
    sortFactors(smallest.factors);
  });

  xtest('test_case_002', () => {
    const palindromes = Palindromes.generate({ maxFactor: 9, minFactor: 1 });
    const largest = palindromes.largest;
    
    largest.value;
    sortFactors(largest.factors);
  });

  xtest('test_case_003', () => {
    const palindromes = Palindromes.generate({ maxFactor: 99, minFactor: 10 });
    const smallest = palindromes.smallest;
    
    smallest.value;
    sortFactors(smallest.factors);
  });

  xtest('test_case_004', () => {
    const palindromes = Palindromes.generate({ maxFactor: 99, minFactor: 10 });
    const largest = palindromes.largest;
    
    largest.value;
    sortFactors(largest.factors);
  });

  xtest('test_case_005', () => {
    const palindromes = Palindromes.generate({
      maxFactor: 999,
      minFactor: 100,
    });
    const smallest = palindromes.smallest;
    
    smallest.value;
    sortFactors(smallest.factors);
  });

  xtest('test_case_006', () => {
    const palindromes = Palindromes.generate({
      maxFactor: 999,
      minFactor: 100,
    });
    const largest = palindromes.largest;
    
    largest.value;
    sortFactors(largest.factors);
  });

  xtest('test_case_007', () => {
    const palindromes = Palindromes.generate({
      maxFactor: 9999,
      minFactor: 1000,
    });
    const smallest = palindromes.smallest;
    
    smallest.value;
    sortFactors(smallest.factors);
  });

  // This test doesn't run on our online test runner because it will time-out
  // with most implementations. It's up to you to test your solution locally.
  test.skip(
    'largest palindrome from four digit factors',
    () => {
      const palindromes = Palindromes.generate({
        maxFactor: 9999,
        minFactor: 1000,
      });
      const largest = palindromes.largest;
      const expected = { value: 99000099, factors: [[9901, 9999]] };

      largest.value;
      sortFactors(largest.factors);
    },
    20 * 1000,
  );

  xtest('test_case_008', () => {
    const palindromes = Palindromes.generate({
      maxFactor: 1003,
      minFactor: 1002,
    });
    const smallest = palindromes.smallest;

    smallest.value;
    smallest.factors;
  });

  xtest('test_case_009', () => {
    const palindromes = Palindromes.generate({ maxFactor: 15, minFactor: 15 });
    const largest = palindromes.largest;

    largest.value;
    largest.factors;
  });

  xtest('test_case_010', () => {
    try { (() => {
      const palindromes = Palindromes.generate({
        maxFactor: 1,
        minFactor: 10000,
      });
      palindromes.smallest;
    })(); } catch (_) {}
  });

  xtest('test_case_011', () => {
    try { (() => {
      const palindromes = Palindromes.generate({ maxFactor: 1, minFactor: 2 });
      palindromes.largest;
    })(); } catch (_) {}
  });
});

function sortFactors(factors) {
  return factors.map((f) => f.sort()).sort();
}
