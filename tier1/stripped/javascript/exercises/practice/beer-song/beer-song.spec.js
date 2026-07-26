import { recite } from './beer-song';

describe('Beer Song', () => {
  describe('verse', () => {
    describe('single verse', () => {
      test('test_case_001', () => {
        recite(99, 1);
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

      xtest('test_case_005', () => {
        recite(0, 1);
      });
    });
  });

  describe('lyrics', () => {
    describe('multiple verses', () => {
      xtest('test_case_006', () => {
        recite(99, 2);
      });

      xtest('test_case_007', () => {
        recite(2, 3);
      });

      xtest('test_case_008', () => {
        recite(99, 100);
      });
    });
  });
});
