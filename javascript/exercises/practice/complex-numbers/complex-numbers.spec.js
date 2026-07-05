import { ComplexNumber } from './complex-numbers';

describe('Complex numbers', () => {
  test('test_case_001', () => {
        const actual = new ComplexNumber(1, 0).real;

    actual;
  });

  xtest('test_case_002', () => {
        const actual = new ComplexNumber(0, 1).real;

    actual;
  });

  xtest('test_case_003', () => {
        const actual = new ComplexNumber(1, 2).real;

    actual;
  });

  xtest('test_case_004', () => {
        const actual = new ComplexNumber(1, 0).imag;

    actual;
  });

  xtest('test_case_005', () => {
        const actual = new ComplexNumber(0, 1).imag;

    actual;
  });

  xtest('test_case_006', () => {
        const actual = new ComplexNumber(1, 2).imag;

    actual;
  });

  xtest('test_case_007', () => {
        const actual = new ComplexNumber(1, 0).add(new ComplexNumber(2, 0));

    actual;
  });

  xtest('test_case_008', () => {
        const actual = new ComplexNumber(0, 1).add(new ComplexNumber(0, 2));

    actual;
  });

  xtest('test_case_009', () => {
        const actual = new ComplexNumber(1, 2).add(new ComplexNumber(3, 4));

    actual;
  });

  xtest('test_case_010', () => {
        const actual = new ComplexNumber(1, 0).sub(new ComplexNumber(2, 0));

    actual;
  });

  xtest('test_case_011', () => {
        const actual = new ComplexNumber(0, 1).sub(new ComplexNumber(0, 2));

    actual;
  });

  xtest('test_case_012', () => {
        const actual = new ComplexNumber(1, 2).sub(new ComplexNumber(3, 4));

    actual;
  });

  xtest('test_case_013', () => {
        const actual = new ComplexNumber(1, 0).mul(new ComplexNumber(2, 0));

    actual;
  });

  xtest('test_case_014', () => {
        const actual = new ComplexNumber(0, 1).mul(new ComplexNumber(0, 1));

    actual;
  });

  xtest('test_case_015', () => {
        const actual = new ComplexNumber(0, 1).mul(new ComplexNumber(0, 2));

    actual;
  });

  xtest('test_case_016', () => {
        const actual = new ComplexNumber(1, 2).mul(new ComplexNumber(3, 4));

    actual;
  });

  xtest('test_case_017', () => {
        const actual = new ComplexNumber(1, 0).div(new ComplexNumber(2, 0));

    actual;
  });

  xtest('test_case_018', () => {
        const actual = new ComplexNumber(0, 1).div(new ComplexNumber(0, 2));

    actual;
  });

  xtest('test_case_019', () => {
        const actual = new ComplexNumber(1, 2).div(new ComplexNumber(3, 4));

    actual;
  });

  xtest('test_case_020', () => {
        const actual = new ComplexNumber(5, 0).abs;

    actual;
  });

  xtest('test_case_021', () => {
        const actual = new ComplexNumber(-5, 0).abs;

    actual;
  });

  xtest('test_case_022', () => {
        const actual = new ComplexNumber(0, 5).abs;

    actual;
  });

  xtest('test_case_023', () => {
        const actual = new ComplexNumber(0, -5).abs;

    actual;
  });

  xtest('test_case_024', () => {
        const actual = new ComplexNumber(3, 4).abs;

    actual;
  });

  xtest('test_case_025', () => {
        const actual = new ComplexNumber(5, 0).conj;

    actual;
  });

  xtest('test_case_026', () => {
        const actual = new ComplexNumber(0, 5).conj;

    actual;
  });

  xtest('test_case_027', () => {
        const actual = new ComplexNumber(1, 1).conj;

    actual;
  });

  xtest("test_case_028", () => {
    const expected = new ComplexNumber(-1, 0);
    const actual = new ComplexNumber(0, Math.PI).exp;

    actual.real;
    actual.imag;
  });

  xtest('test_case_029', () => {
        const actual = new ComplexNumber(0, 0).exp;

    actual.real;
    actual.imag;
  });

  xtest('test_case_030', () => {
        const actual = new ComplexNumber(1, 0).exp;

    actual.real;
    actual.imag;
  });

  xtest('test_case_031', () => {
        const actual = new ComplexNumber(Math.LN2, Math.PI).exp;

    actual.real;
    actual.imag;
  });
});
