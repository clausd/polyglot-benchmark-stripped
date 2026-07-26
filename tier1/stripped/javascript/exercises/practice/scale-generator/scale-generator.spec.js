import { Scale } from './scale-generator';

describe('ScaleGenerator', () => {
  describe('Chromatic scales', () => {
    test('test_case_001', () => {
            new Scale('C').chromatic();
    });

    xtest('test_case_002', () => {
            new Scale('F').chromatic();
    });

    xtest('test_case_003', () => {
            new Scale('D').chromatic();
    });

    xtest('test_case_004', () => {
            new Scale('d').chromatic();
    });
  });

  describe('Scales with specified intervals', () => {
    xtest('test_case_005', () => {
            new Scale('C').interval('MMmMMMm');
    });

    xtest('test_case_006', () => {
            new Scale('G').interval('MMmMMMm');
    });

    xtest('test_case_007', () => {
            new Scale('F').interval('MMmMMMm');
    });

    xtest('test_case_008', () => {
            new Scale('f#').interval('MmMMmMM');
    });

    xtest('test_case_009', () => {
            new Scale('bb').interval('MmMMmMM');
    });

    xtest('test_case_010', () => {
            new Scale('d').interval('MmMMMmM');
    });

    xtest('test_case_011', () => {
            new Scale('e').interval('mMMMmMM');
    });

    xtest('test_case_012', () => {
            new Scale('a').interval('MMMmMMm');
    });

    xtest('test_case_013', () => {
            new Scale('Eb').interval('MMmMMmM');
    });

    xtest('test_case_014', () => {
            new Scale('g').interval('mMMmMMM');
    });

    xtest('test_case_015', () => {
            new Scale('d').interval('MmMMmAm');
    });

    xtest('test_case_016', () => {
            new Scale('C').interval('MmMmMmMm');
    });

    xtest('test_case_017', () => {
            new Scale('Db').interval('MMMMMM');
    });

    xtest('test_case_018', () => {
            new Scale('A').interval('MMAMA');
    });

    xtest('test_case_019', () => {
            new Scale('G').interval('mAMMMmm');
    });
  });
});
