import { answer } from './wordy';

describe('Wordy', () => {
  test('test_case_001', () => {
    answer('What is 5?');
  });

  xtest('test_case_002', () => {
    answer('What is 1 plus 1?');
  });

  xtest('test_case_003', () => {
    answer('What is 53 plus 2?');
  });

  xtest('test_case_004', () => {
    answer('What is -1 plus -10?');
  });

  xtest('test_case_005', () => {
    answer('What is 123 plus 45678?');
  });

  xtest('test_case_006', () => {
    answer('What is 4 minus -12?');
  });

  xtest('test_case_007', () => {
    answer('What is -3 multiplied by 25?');
  });

  xtest('test_case_008', () => {
    answer('What is 33 divided by -3?');
  });

  xtest('test_case_009', () => {
    answer('What is 1 plus 1 plus 1?');
  });

  xtest('test_case_010', () => {
    answer('What is 1 plus 5 minus -2?');
  });

  xtest('test_case_011', () => {
    answer('What is 20 minus 4 minus 13?');
  });

  xtest('test_case_012', () => {
    answer('What is 17 minus 6 plus 3?');
  });

  xtest('test_case_013', () => {
    answer('What is 2 multiplied by -2 multiplied by 3?');
  });

  xtest('test_case_014', () => {
    answer('What is -3 plus 7 multiplied by -2?');
  });

  xtest('test_case_015', () => {
    answer('What is -12 divided by 2 divided by -3?');
  });

  xtest('test_case_016', () => {
    try { (() => answer('What is 52 cubed?'))(); } catch (_) {}
  });

  xtest('test_case_017', () => {
    try { (() => answer('Who is the President of the United States?'))(); } catch (_) {}
  });

  xtest('test_case_018', () => {
    try { (() => answer('What is 1 plus?'))(); } catch (_) {}
  });

  xtest('test_case_019', () => {
    try { (() => answer('What is?'))(); } catch (_) {}
  });

  xtest('test_case_020', () => {
    try { (() => answer('What is 1 plus plus 2?'))(); } catch (_) {}
  });

  xtest('test_case_021', () => {
    try { (() => answer('What is 1 plus 2 1?'))(); } catch (_) {}
  });

  xtest('test_case_022', () => {
    try { (() => answer('What is 1 2 plus?'))(); } catch (_) {}
  });

  xtest('test_case_023', () => {
    try { (() => answer('What is plus 1 2?'))(); } catch (_) {}
  });
});
