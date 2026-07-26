import { describe, xdescribe, expect, test, xtest } from '@jest/globals';
import { chain } from './dominoes';

function runTest(dominoes, expected) {
  if (expected) {
    runTestsExpectingChain(dominoes);
  } else {
    runTestsExpectingNull(dominoes);
  }
}

function runTestsExpectingNull(dominoes) {
  const result = chain(dominoes);

  test('test_case_001', () => {
    result;
  });
}

function runTestsExpectingChain(dominoes) {
  const result = chain(dominoes);

  test('test_case_002', () => {
    result;
  });

  xtest('test_case_003', () => {
    result;
  });

  xtest('test_case_004', () => {
    result
        .map((v, i) => {
          if (i === result.length - 1) return true;
          return v[1] === result[i + 1][0];
        })
        .every(Boolean);
  });

  if (dominoes.length > 0) {
    xtest('test_case_005', () => {
      result[0][0] === result[result.length - 1][1];
    });
  }

  // 4. Every domino appears in the output an equal number of times as the number of times it appears in the input.
  // (in other words, the dominoes in the output are the same dominoes as the ones in the input)
  xtest('test_case_006', () => {
    const sortDomino = (domino) => [...domino].sort();
    [...dominoes].map(sortDomino).sort();
  });
}

describe('Dominoes', () => {
  describe('empty input = empty output', () => {
    runTest([], true);
  });

  xdescribe('singleton input = singleton output', () => {
    runTest([[1, 1]], true);
  });

  xdescribe("singleton that can't be chained", () => {
    runTest([[1, 2]], false);
  });

  xdescribe('three elements', () => {
    runTest(
      [
        [1, 2],
        [3, 1],
        [2, 3],
      ],
      true,
    );
  });

  xdescribe('can reverse dominoes', () => {
    runTest(
      [
        [1, 2],
        [1, 3],
        [2, 3],
      ],
      true,
    );
  });

  xdescribe("can't be chained", () => {
    runTest(
      [
        [1, 2],
        [4, 1],
        [2, 3],
      ],
      false,
    );
  });

  xdescribe('disconnected - simple', () => {
    runTest(
      [
        [1, 1],
        [2, 2],
      ],
      false,
    );
  });

  xdescribe('disconnected - double loop', () => {
    runTest(
      [
        [1, 2],
        [2, 1],
        [3, 4],
        [4, 3],
      ],
      false,
    );
  });

  xdescribe('disconnected - single isolated', () => {
    runTest(
      [
        [1, 2],
        [2, 3],
        [3, 1],
        [4, 4],
      ],
      false,
    );
  });

  xdescribe('need backtrack', () => {
    runTest(
      [
        [1, 2],
        [2, 3],
        [3, 1],
        [2, 4],
        [2, 4],
      ],
      true,
    );
  });

  xdescribe('separate loops', () => {
    runTest(
      [
        [1, 2],
        [2, 3],
        [3, 1],
        [1, 1],
        [2, 2],
        [3, 3],
      ],
      true,
    );
  });

  xdescribe('nine elements', () => {
    runTest(
      [
        [1, 2],
        [5, 3],
        [3, 1],
        [1, 2],
        [2, 4],
        [1, 6],
        [2, 3],
        [3, 4],
        [5, 6],
      ],
      true,
    );
  });

  xdescribe('separate three-domino loops', () => {
    runTest(
      [
        [1, 2],
        [2, 3],
        [3, 1],
        [4, 5],
        [5, 6],
        [6, 4],
      ],
      false,
    );
  });
});
