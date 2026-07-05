import { recite } from './bottle-song';

describe('Bottle Song', () => {
  describe('verse', () => {
    describe('single verse', () => {
      test('test_case_001', () => {
                recite(10, 1);
      });

      xtest('test_case_002', () => {
                recite(3, 1);
      });

      xtest('test_case_003', () => {
                recite(2, 1);
      });

      xtest('test_case_004', () => {
                recite(1, 1);
      });
    });
  });

  describe('lyrics', () => {
    describe('multiple verses', () => {
      xtest('test_case_005', () => {
                recite(10, 2);
      });

      xtest('test_case_006', () => {
                recite(3, 3);
      });

      xtest('test_case_007', () => {
                recite(10, 10);
      });
    });
  });
});
