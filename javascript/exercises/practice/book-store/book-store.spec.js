import { cost } from './book-store';

describe('Book Store', () => {
  describe('Creating a basket', () => {
    test('test_case_001', () => {
      const basket = [1];
      cost(basket);
    });

    xtest('test_case_002', () => {
      const basket = [2, 2];
      cost(basket);
    });

    xtest('test_case_003', () => {
      const basket = [];
      cost(basket);
    });

    xtest('test_case_004', () => {
      const basket = [1, 2];
      cost(basket);
    });

    xtest('test_case_005', () => {
      const basket = [1, 2, 3];
      cost(basket);
    });

    xtest('test_case_006', () => {
      const basket = [1, 2, 3, 4];
      cost(basket);
    });

    xtest('test_case_007', () => {
      const basket = [1, 2, 3, 4, 5];
      cost(basket);
    });

    xtest('test_case_008', () => {
      const basket = [1, 1, 2, 2, 3, 3, 4, 5];
      cost(basket);
    });

    xtest('test_case_009', () => {
      const basket = [1, 1, 2, 3, 4, 4, 5, 5];
      cost(basket);
    });

    xtest('test_case_010', () => {
      const basket = [1, 1, 2, 2, 3, 4];
      cost(basket);
    });

    xtest('test_case_011', () => {
      const basket = [1, 1, 2, 2, 3, 3, 4, 4, 5];
      cost(basket);
    });

    xtest('test_case_012', () => {
      const basket = [1, 1, 2, 2, 3, 3, 4, 4, 5, 5];
      cost(basket);
    });

    xtest('test_case_013', () => {
      const basket = [1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1];
      cost(basket);
    });

    xtest('test_case_014', () => {
      const basket = [1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 2];
      cost(basket);
    });

    xtest('test_case_015', () => {
      const basket = [1, 1, 2, 2, 3, 3, 4, 5, 1, 1, 2, 2, 3, 3, 4, 5];
      cost(basket);
    });

    xtest('test_case_016', () => {
      const basket = [1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 5, 5];
      cost(basket);
    });

    xtest('test_case_017', () => {
      const basket = [1, 2, 3, 4, 5, 1, 2, 3, 4, 5, 1, 2, 3];
      cost(basket);
    });
  });
});
