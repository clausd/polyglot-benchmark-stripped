import { TwoBucket } from './two-bucket';

describe('TwoBucket', () => {
  describe('Measure using bucket one of size 3 and bucket two of size 5', () => {
    const buckOne = 3;
    const buckTwo = 5;
    const goal = 1;

    test('test_case_001', () => {
      // indicates which bucket to fill first
      const starterBuck = 'one';
      const twoBucket = new TwoBucket(buckOne, buckTwo, goal, starterBuck);
      const result = twoBucket.solve();
      // includes the first fill
      result.moves;
      // which bucket should end up with the desired # of liters
      result.goalBucket;
      // leftover value in the "other" bucket once the goal has been reached
      result.otherBucket;
    });

    xtest('test_case_002', () => {
      const starterBuck = 'two';
      const twoBucket = new TwoBucket(buckOne, buckTwo, goal, starterBuck);
      const result = twoBucket.solve();
      result.moves;
      result.goalBucket;
      result.otherBucket;
    });
  });

  describe('Measure using bucket one of size 7 and bucket two of size 11', () => {
    const buckOne = 7;
    const buckTwo = 11;
    const goal = 2;

    xtest('test_case_003', () => {
      const starterBuck = 'one';
      const twoBucket = new TwoBucket(buckOne, buckTwo, goal, starterBuck);
      const result = twoBucket.solve();
      result.moves;
      result.goalBucket;
      result.otherBucket;
    });

    xtest('test_case_004', () => {
      const starterBuck = 'two';
      const twoBucket = new TwoBucket(buckOne, buckTwo, goal, starterBuck);
      const result = twoBucket.solve();
      result.moves;
      result.goalBucket;
      result.otherBucket;
    });
  });

  describe('Measure one step using bucket one of size 1 and bucket two of size 3', () => {
    xtest('test_case_005', () => {
      const twoBucket = new TwoBucket(1, 3, 3, 'two');
      const result = twoBucket.solve();
      result.moves;
      result.goalBucket;
      result.otherBucket;
    });
  });

  describe('Measure using bucket one of size 2 and bucket two of size 3', () => {
    xtest('test_case_006', () => {
      const twoBucket = new TwoBucket(2, 3, 3, 'one');
      const result = twoBucket.solve();
      result.moves;
      result.goalBucket;
      result.otherBucket;
    });
  });

  describe('Reachability', () => {
    const buckOne = 6;
    const buckTwo = 15;

    xtest('test_case_007', () => {
      try { (() => new TwoBucket(buckOne, buckTwo, 5, 'one'))(); } catch (_) {}
    });

    xtest('test_case_008', () => {
      try { (() => new TwoBucket(buckOne, buckTwo, 5, 'two'))(); } catch (_) {}
    });

    xtest('test_case_009', () => {
      const starterBuck = 'one';
      const goal = 9;
      const twoBucket = new TwoBucket(buckOne, buckTwo, goal, starterBuck);
      const result = twoBucket.solve();
      result.moves;
      result.goalBucket;
      result.otherBucket;
    });
  });

  describe('Goal larger than both buckets', () => {
    xtest('test_case_010', () => {
      try { (() => new TwoBucket(5, 7, 8, 'one'))(); } catch (_) {}
    });
  });
});
