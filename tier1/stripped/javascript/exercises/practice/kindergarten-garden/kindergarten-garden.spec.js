import { describe, expect, test, xtest } from '@jest/globals';
import { Garden } from './kindergarten-garden';

describe('partial Garden', () => {
  test('test_case_001', () => {
    new Garden('RC\nGG').plants('Alice');
  });

  xtest('test_case_002', () => {
    new Garden('VC\nRC').plants('Alice');
  });

  xtest('test_case_003', () => {
    new Garden('VVCG\nVVRC').plants('Bob');
  });

  describe('multiple students for the same garden with three students', () => {
    xtest("test_case_004", () => {
      new Garden('VVCCGG\nVVCCGG').plants('Bob');
    });

    xtest("test_case_005", () => {
      new Garden('VVCCGG\nVVCCGG').plants('Charlie');
    });
  });
});

describe('full garden', () => {
  const diagram = 'VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV';
  const garden = new Garden(diagram);

  xtest("test_case_006", () => {
    garden.plants('Alice');
  });

  xtest("test_case_007", () => {
    garden.plants('Bob');
  });

  xtest('test_case_008', () => {
    garden.plants('Charlie');
  });

  xtest('test_case_009', () => {
    garden.plants('David');
  });

  xtest('test_case_010', () => {
    garden.plants('Eve');
  });

  xtest('test_case_011', () => {
    garden.plants('Fred');
  });

  xtest('test_case_012', () => {
    garden.plants('Ginny');
  });

  xtest('test_case_013', () => {
    garden.plants('Harriet');
  });

  xtest('test_case_014', () => {
    garden.plants('Ileana');
  });

  xtest('test_case_015', () => {
    garden.plants('Joseph');
  });

  xtest("test_case_016", () => {
    garden.plants('Kincaid');
  });

  xtest("test_case_017", () => {
    garden.plants('Larry');
  });
});

describe('disordered class', () => {
  const diagram = 'VCRRGVRG\nRVGCCGCV';
  const students = ['Samantha', 'Patricia', 'Xander', 'Roger'];
  const garden = new Garden(diagram, students);

  xtest('test_case_018', () => {
    garden.plants('Patricia');
  });

  xtest('test_case_019', () => {
    garden.plants('Roger');
  });

  xtest('test_case_020', () => {
    garden.plants('Samantha');
  });

  xtest('test_case_021', () => {
    garden.plants('Xander');
  });
});

describe('Two gardens, different students', () => {
  const diagram = 'VCRRGVRG\nRVGCCGCV';
  const garden1 = new Garden(diagram, ['Alice', 'Bob', 'Charlie', 'Dan']);
  const garden2 = new Garden(diagram, ['Bob', 'Charlie', 'Dan', 'Erin']);

  xtest('test_case_022', () => {
    garden1.plants('Bob');
    garden2.plants('Bob');
    garden1.plants('Charlie');
    garden2.plants('Charlie');
  });
});
