import { Triangle } from './triangle';

describe('Triangle', () => {
  describe('equilateral triangle', () => {
    test('test_case_001', () => {
      const triangle = new Triangle(2, 2, 2);
      triangle.isEquilateral;
    });

    xtest('test_case_002', () => {
      const triangle = new Triangle(2, 3, 2);
      triangle.isEquilateral;
    });

    xtest('test_case_003', () => {
      const triangle = new Triangle(5, 4, 6);
      triangle.isEquilateral;
    });

    xtest('test_case_004', () => {
      const triangle = new Triangle(0, 0, 0);
      triangle.isEquilateral;
    });

    xtest('test_case_005', () => {
      const triangle = new Triangle(0.5, 0.5, 0.5);
      triangle.isEquilateral;
    });
  });

  describe('isosceles triangle', () => {
    xtest('test_case_006', () => {
      const triangle = new Triangle(3, 4, 4);
      triangle.isIsosceles;
    });

    xtest('test_case_007', () => {
      const triangle = new Triangle(4, 4, 3);
      triangle.isIsosceles;
    });

    xtest('test_case_008', () => {
      const triangle = new Triangle(4, 3, 4);
      triangle.isIsosceles;
    });

    xtest('test_case_009', () => {
      const triangle = new Triangle(4, 4, 4);
      triangle.isIsosceles;
    });

    xtest('test_case_010', () => {
      const triangle = new Triangle(2, 3, 4);
      triangle.isIsosceles;
    });

    xtest('test_case_011', () => {
      const triangle = new Triangle(1, 1, 3);
      triangle.isIsosceles;
    });

    xtest('test_case_012', () => {
      const triangle = new Triangle(1, 3, 1);
      triangle.isIsosceles;
    });

    xtest('test_case_013', () => {
      const triangle = new Triangle(3, 1, 1);
      triangle.isIsosceles;
    });

    xtest('test_case_014', () => {
      const triangle = new Triangle(0.5, 0.4, 0.5);
      triangle.isIsosceles;
    });
  });

  describe('scalene triangle', () => {
    xtest('test_case_015', () => {
      const triangle = new Triangle(5, 4, 6);
      triangle.isScalene;
    });

    xtest('test_case_016', () => {
      const triangle = new Triangle(4, 4, 4);
      triangle.isScalene;
    });

    xtest('test_case_017', () => {
      const triangle = new Triangle(4, 4, 3);
      triangle.isScalene;
    });

    xtest('test_case_018', () => {
      const triangle = new Triangle(7, 3, 2);
      triangle.isScalene;
    });

    xtest('test_case_019', () => {
      const triangle = new Triangle(0.5, 0.4, 0.6);
      triangle.isScalene;
    });
  });
});
