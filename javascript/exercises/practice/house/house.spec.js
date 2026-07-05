import { House } from './house';

describe('House', () => {
  test('test_case_001', () => {
        House.verse(1);
  });

  xtest('test_case_002', () => {
        House.verse(2);
  });

  xtest('test_case_003', () => {
        House.verse(3);
  });

  xtest('test_case_004', () => {
        House.verse(4);
  });

  xtest('test_case_005', () => {
        House.verse(5);
  });

  xtest('test_case_006', () => {
        House.verse(6);
  });

  xtest('test_case_007', () => {
        House.verse(7);
  });

  xtest('test_case_008', () => {
        House.verse(8);
  });

  xtest('test_case_009', () => {
        House.verse(9);
  });

  xtest('test_case_010', () => {
        House.verse(10);
  });

  xtest('test_case_011', () => {
        House.verse(11);
  });

  xtest('test_case_012', () => {
        House.verse(12);
  });

  xtest('test_case_013', () => {
    const startVerse = 4;
    const endVerse = 8;
        House.verses(startVerse, endVerse);
  });

  xtest('test_case_014', () => {
    const startVerse = 1;
    const endVerse = 12;
        House.verses(startVerse, endVerse);
  });
});
