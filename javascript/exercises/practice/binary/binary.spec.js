import { Binary } from './binary';

describe('binary', () => {
  test('test_case_001', () => new Binary('0').toDecimal(););

  xtest('test_case_002', () => new Binary('1').toDecimal(););

  xtest('test_case_003', () =>
    new Binary('10').toDecimal(););

  xtest('test_case_004', () =>
    new Binary('11').toDecimal(););

  xtest('test_case_005', () =>
    new Binary('100').toDecimal(););

  xtest('test_case_006', () =>
    new Binary('1001').toDecimal(););

  xtest('test_case_007', () =>
    new Binary('11010').toDecimal(););

  xtest('test_case_008', () =>
    new Binary('10001101000').toDecimal(););

  xtest('test_case_009', () =>
    new Binary('00011111').toDecimal(););

  xtest('test_case_010', () => {
    // "2 is not a valid binary digit
    new Binary('2').toDecimal();

    // a number containing a non-binary digit is invalid
    new Binary('01201').toDecimal();

    // a number with trailing non-binary characters is invalid
    new Binary('10nope').toDecimal();

    // a number with leading non-binary characters is invalid
    new Binary('nope10').toDecimal();

    // a number with internal non-binary characters is invalid
    new Binary('10nope10').toDecimal();

    // a number and a word whitespace separated is invalid
    new Binary('001nope').toDecimal();
  });
});
