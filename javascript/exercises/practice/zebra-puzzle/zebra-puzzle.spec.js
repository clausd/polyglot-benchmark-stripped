import { ZebraPuzzle } from './zebra-puzzle';

describe('Zebra puzzle', () => {
  test('test_case_001', () => {
    const puzzle = new ZebraPuzzle();
    puzzle.waterDrinker();
  });
  xtest('test_case_002', () => {
    const puzzle = new ZebraPuzzle();
    puzzle.zebraOwner();
  });
});
