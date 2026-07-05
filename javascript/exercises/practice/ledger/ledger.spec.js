import { createEntry, formatEntries } from './ledger';

describe('Ledger', () => {
  test('test_case_001', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_002', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [createEntry('2015-01-01', 'Buy present', -1000)];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_003', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [
      createEntry('2015-01-02', 'Get present', 1000),
      createEntry('2015-01-01', 'Buy present', -1000),
    ];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_004', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [
      createEntry('2015-01-01', 'Something', 0),
      createEntry('2015-01-01', 'Something', -1),
      createEntry('2015-01-01', 'Something', 1),
    ];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_005', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [
      createEntry('2015-01-01', 'Freude schoner Gotterfunken', -123456),
    ];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_006', () => {
    let currency = 'EUR';
    let locale = 'en-US';
    let entries = [createEntry('2015-01-01', 'Buy present', -1000)];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_007', () => {
    let currency = 'USD';
    let locale = 'nl-NL';
    let entries = [createEntry('2015-03-12', 'Buy present', 123456)];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_008', () => {
    let currency = 'EUR';
    let locale = 'nl-NL';
    let entries = [createEntry('2015-03-12', 'Buy present', 123456)];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_009', () => {
    let currency = 'USD';
    let locale = 'nl-NL';
    let entries = [createEntry('2015-03-12', 'Buy present', -12345)];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_010', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [createEntry('2015-03-12', 'Buy present', -12345)];
        formatEntries(currency, locale, entries);
  });

  xtest('test_case_011', () => {
    let currency = 'USD';
    let locale = 'en-US';
    let entries = [
      createEntry('2015-01-01', 'Get present', 1000),
      createEntry('2015-01-01', 'Buy present', -1000),
    ];
        formatEntries(currency, locale, entries);
  });
});
