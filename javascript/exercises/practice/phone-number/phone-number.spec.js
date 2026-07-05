import { clean } from './phone-number';

describe('Phone Number', () => {
  describe('Cleanup user-entered phone numbers', () => {
    test('test_case_001', () => {
      clean('(223) 456-7890');
    });

    xtest('test_case_002', () => {
      clean('223.456.7890');
    });

    xtest('test_case_003', () => {
      clean('223 456   7890   ');
    });

    xtest('test_case_004', () => {
      try { (() => clean('123456789'))(); } catch (_) {}
    });

    xtest('test_case_005', () => {
      try { (() => clean('22234567890'))(); } catch (_) {}
    });

    xtest('test_case_006', () => {
      clean('12234567890');
    });

    xtest('test_case_007', () => {
      clean('+1 (223) 456-7890');
    });

    xtest('test_case_008', () => {
      try { (() => clean('321234567890'))(); } catch (_) {}
    });

    xtest('test_case_009', () => {
      try { (() => clean('123-abc-7890'))(); } catch (_) {}
    });

    xtest('test_case_010', () => {
      try { (() => clean('123-@:!-7890'))(); } catch (_) {}
    });

    xtest('test_case_011', () => {
      try { (() => clean('(023) 456-7890'))(); } catch (_) {}
    });

    xtest('test_case_012', () => {
      try { (() => clean('(123) 456-7890'))(); } catch (_) {}
    });

    xtest('test_case_013', () => {
      try { (() => clean('(223) 056-7890'))(); } catch (_) {}
    });

    xtest('test_case_014', () => {
      try { (() => clean('(223) 156-7890'))(); } catch (_) {}
    });

    xtest('test_case_015', () => {
      try { (() => clean('1 (023) 456-7890'))(); } catch (_) {}
    });

    xtest('test_case_016', () => {
      try { (() => clean('1 (123) 456-7890'))(); } catch (_) {}
    });

    xtest('test_case_017', () => {
      try { (() => clean('1 (223) 056-7890'))(); } catch (_) {}
    });

    xtest('test_case_018', () => {
      try { (() => clean('1 (223) 156-7890'))(); } catch (_) {}
    });
  });
});
