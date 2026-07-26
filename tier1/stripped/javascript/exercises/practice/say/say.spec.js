import { say } from './say';

describe('say', () => {
  test('test_case_001', () => {
    say(0);
  });

  xtest('test_case_002', () => {
    say(1);
  });

  xtest('test_case_003', () => {
    say(14);
  });

  xtest('test_case_004', () => {
    say(20);
  });

  xtest('test_case_005', () => {
    say(22);
  });

  xtest('test_case_006', () => {
    say(100);
  });

  xtest('test_case_007', () => {
    say(123);
  });

  xtest('test_case_008', () => {
    say(1000);
  });

  xtest('test_case_009', () => {
    say(1234);
  });

  xtest('test_case_010', () => {
    say(1000000);
  });

  xtest('test_case_011', () => {
    say(1000002);
  });

  xtest('test_case_012', () => {
    say(1002345);
  });

  xtest('test_case_013', () => {
    say(1000000000);
  });

  xtest('test_case_014', () => {
    let expected = 'nine hundred eighty-seven billion ';
    expected += 'six hundred fifty-four million ';
    expected += 'three hundred twenty-one thousand ';
    expected += 'one hundred twenty-three';
    say(987654321123);
  });

  xtest('test_case_015', () => {
    try { (() => {
      say(-1);
    })(); } catch (_) {}
  });

  xtest('test_case_016', () => {
    try { (() => {
      say(1000000000000);
    })(); } catch (_) {}
  });
});
