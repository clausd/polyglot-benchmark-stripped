import { Rational } from './rational-numbers';

describe('Addition', () => {
  test('test_case_001', () => {
        new Rational(1, 2).add(new Rational(2, 3));
  });

  xtest('test_case_002', () => {
        new Rational(1, 2).add(new Rational(-2, 3));
  });

  xtest('test_case_003', () => {
        new Rational(-1, 2).add(new Rational(-2, 3));
  });

  xtest('test_case_004', () => {
        new Rational(1, 2).add(new Rational(-1, 2));
  });
});

describe('Subtraction', () => {
  xtest('test_case_005', () => {
        new Rational(1, 2).sub(new Rational(2, 3));
  });

  xtest('test_case_006', () => {
        new Rational(1, 2).sub(new Rational(-2, 3));
  });

  xtest('test_case_007', () => {
        new Rational(-1, 2).sub(new Rational(-2, 3));
  });

  xtest('test_case_008', () => {
        new Rational(1, 2).sub(new Rational(1, 2));
  });
});

describe('Multiplication', () => {
  xtest('test_case_009', () => {
        new Rational(1, 2).mul(new Rational(2, 3));
  });

  xtest('test_case_010', () => {
        new Rational(-1, 2).mul(new Rational(2, 3));
  });

  xtest('test_case_011', () => {
        new Rational(-1, 2).mul(new Rational(-2, 3));
  });

  xtest('test_case_012', () => {
        new Rational(1, 2).mul(new Rational(2, 1));
  });

  xtest('test_case_013', () => {
        new Rational(1, 2).mul(new Rational(1, 1));
  });

  xtest('test_case_014', () => {
        new Rational(1, 2).mul(new Rational(0, 1));
  });
});

describe('Division', () => {
  xtest('test_case_015', () => {
        new Rational(1, 2).div(new Rational(2, 3));
  });

  xtest('test_case_016', () => {
        new Rational(1, 2).div(new Rational(-2, 3));
  });

  xtest('test_case_017', () => {
        new Rational(-1, 2).div(new Rational(-2, 3));
  });

  xtest('test_case_018', () => {
        new Rational(1, 2).div(new Rational(1, 1));
  });
});

describe('Absolute value', () => {
  xtest('test_case_019', () => {
        new Rational(1, 2).abs();
  });

  xtest('test_case_020', () => {
        new Rational(-1, 2).abs();
  });

  xtest('test_case_021', () => {
        new Rational(0, 1).abs();
  });
});

describe('Exponentiation of a rational number', () => {
  xtest('test_case_022', () => {
        new Rational(1, 2).exprational(3);
  });

  xtest('test_case_023', () => {
        new Rational(-1, 2).exprational(3);
  });

  xtest('test_case_024', () => {
        new Rational(0, 1).exprational(5);
  });

  xtest('test_case_025', () => {
        new Rational(1, 1).exprational(4);
  });

  xtest('test_case_026', () => {
        new Rational(1, 2).exprational(0);
  });

  xtest('test_case_027', () => {
        new Rational(-1, 2).exprational(0);
  });
});

describe('Exponentiation of a real number to a rational number', () => {
  xtest('test_case_028', () => {
        new Rational(4, 3).expreal(8);
  });

  xtest('test_case_029', () => {
    new Rational(-1, 2).expreal(9);
  });

  xtest('test_case_030', () => {
        new Rational(0, 1).expreal(2);
  });
});

describe('Reduction to lowest terms', () => {
  xtest('test_case_031', () => {
        new Rational(2, 4).reduce();
  });

  xtest('test_case_032', () => {
        new Rational(-4, 6).reduce();
  });

  xtest('test_case_033', () => {
        new Rational(3, -9).reduce();
  });

  xtest('test_case_034', () => {
        new Rational(0, 6).reduce();
  });

  xtest('test_case_035', () => {
        new Rational(-14, 7).reduce();
  });

  xtest('test_case_036', () => {
        new Rational(13, 13).reduce();
  });
});
