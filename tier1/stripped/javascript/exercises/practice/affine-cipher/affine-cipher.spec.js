import { encode, decode } from './affine-cipher';

describe('Affine cipher', () => {
  describe('encode', () => {
    test('test_case_001', () => {
      encode('yes', { a: 5, b: 7 });
    });

    xtest('test_case_002', () => {
      encode('no', { a: 15, b: 18 });
    });

    xtest('test_case_003', () => {
      encode('OMG', { a: 21, b: 3 });
    });

    xtest('test_case_004', () => {
      encode('O M G', { a: 25, b: 47 });
    });

    xtest('test_case_005', () => {
      encode('mindblowingly', { a: 11, b: 15 });
    });

    xtest('test_case_006', () => {
      encode('Testing,1 2 3, testing.', { a: 3, b: 4 });
    });

    xtest('test_case_007', () => {
      encode('Truth is fiction.', { a: 5, b: 17 });
    });

    xtest('test_case_008', () => {
      encode('The quick brown fox jumps over the lazy dog.', {
          a: 17,
          b: 33,
        });
    });

    xtest('test_case_009', () => {
      try { (() => {
        encode('This is a test.', { a: 6, b: 17 });
      })(); } catch (_) {}
    });
  });
  describe('decode', () => {
    test('test_case_010', () => {
      decode('tytgn fjr', { a: 3, b: 7 });
    });

    xtest('test_case_011', () => {
      decode('qdwju nqcro muwhn odqun oppmd aunwd o', { a: 19, b: 16 });
    });

    xtest('test_case_012', () => {
      decode('odpoz ub123 odpoz ub', { a: 25, b: 7 });
    });

    xtest('test_case_013', () => {
      decode('swxtj npvyk lruol iejdc blaxk swxmh qzglf', { a: 17, b: 33 });
    });

    xtest('test_case_014', () => {
      decode('swxtjnpvyklruoliejdcblaxkswxmhqzglf', { a: 17, b: 33 });
    });

    xtest('test_case_015', () => {
      decode('vszzm    cly   yd cg    qdp', { a: 15, b: 16 });
    });

    xtest('test_case_016', () => {
      try { (() => {
        decode('Test', { a: 13, b: 5 });
      })(); } catch (_) {}
    });
  });
});
