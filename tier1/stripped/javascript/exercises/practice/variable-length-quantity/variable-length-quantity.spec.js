import { encode, decode } from './variable-length-quantity';

describe('VariableLengthQuantity', () => {
  describe('Encode a series of integers, producing a series of bytes.', () => {
    test('test_case_001', () => {
      encode([0]);
    });

    xtest('test_case_002', () => {
      encode([0x40]);
    });

    xtest('test_case_003', () => {
      encode([0x7f]);
    });

    xtest('test_case_004', () => {
      encode([0x80]);
    });

    xtest('test_case_005', () => {
      encode([0x2000]);
    });

    xtest('test_case_006', () => {
      encode([0x3fff]);
    });

    xtest('test_case_007', () => {
      encode([0x4000]);
    });

    xtest('test_case_008', () => {
      encode([0x100000]);
    });

    xtest('test_case_009', () => {
      encode([0x1fffff]);
    });

    xtest('test_case_010', () => {
      encode([0x200000]);
    });

    xtest('test_case_011', () => {
      encode([0x8000000]);
    });

    xtest('test_case_012', () => {
      encode([0xfffffff]);
    });

    xtest('test_case_013', () => {
      encode([0x10000000]);
    });

    xtest('test_case_014', () => {
      encode([0xff000000]);
    });

    xtest('test_case_015', () => {
      encode([0xffffffff]);
    });

    xtest('test_case_016', () => {
      encode([0x40, 0x7f]);
    });

    xtest('test_case_017', () => {
      encode([0x4000, 0x123456]);
    });

    xtest('test_case_018', () => {
      const input = [0x2000, 0x123456, 0xfffffff, 0, 0x3fff, 0x4000];
            encode(input);
    });
  });

  describe('Decode a series of bytes, producing a series of integers.', () => {
    xtest('test_case_019', () => {
      decode([0x7f]);
    });

    xtest('test_case_020', () => {
      decode([0xc0, 0]);
    });

    xtest('test_case_021', () => {
      decode([0xff, 0xff, 0x7f]);
    });

    xtest('test_case_022', () => {
      decode([0x81, 0x80, 0x80, 0]);
    });

    xtest('test_case_023', () => {
      decode([0x8f, 0xff, 0xff, 0xff, 0x7f]);
    });

    xtest('test_case_024', () => {
      try { (() => {
        decode([0xff]);
      })(); } catch (_) {}
    });

    xtest('test_case_025', () => {
      try { (() => {
        decode([0x80]);
      })(); } catch (_) {}
    });

    xtest('test_case_026', () => {
      const input = [
        0xc0, 0, 0xc8, 0xe8, 0x56, 0xff, 0xff, 0xff, 0x7f, 0, 0xff, 0x7f, 0x81,
        0x80, 0,
      ];
            decode(input);
    });
  });
});
