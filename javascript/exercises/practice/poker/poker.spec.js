import { bestHands } from './poker';

describe('Poker', () => {
  test('test_case_001', () => {
    const hands = ['4S 5S 7H 8D JC'];
        bestHands(hands);
  });

  xtest('test_case_002', () => {
    const hands = ['4D 5S 6S 8D 3C', '2S 4C 7S 9H 10H', '3S 4S 5D 6H JH'];
        bestHands(hands);
  });

  xtest('test_case_003', () => {
    const hands = [
      '4D 5S 6S 8D 3C',
      '2S 4C 7S 9H 10H',
      '3S 4S 5D 6H JH',
      '3H 4H 5C 6C JD',
    ];
        bestHands(hands);
  });

  xtest('test_case_004', () => {
    const hands = ['3S 5H 6S 8D 7H', '2S 5D 6D 8C 7S'];
        bestHands(hands);
  });

  xtest('test_case_005', () => {
    const hands = ['4S 5H 6C 8D KH', '2S 4H 6S 4D JH'];
        bestHands(hands);
  });

  xtest('test_case_006', () => {
    const hands = ['4S 2H 6S 2D JH', '2S 4H 6C 4D JD'];
        bestHands(hands);
  });

  xtest('test_case_007', () => {
    const hands = ['2S 8H 6S 8D JH', '4S 5H 4C 8C 5C'];
        bestHands(hands);
  });

  xtest('test_case_008', () => {
    const hands = ['2S 8H 2D 8D 3H', '4S 5H 4C 8S 5D'];
        bestHands(hands);
  });

  xtest('test_case_009', () => {
    const hands = ['2S QS 2C QD JH', 'JD QH JS 8D QC'];
        bestHands(hands);
  });

  xtest('test_case_010', () => {
    const hands = ['JD QH JS 8D QC', 'JS QS JC 2D QD'];
        bestHands(hands);
  });

  xtest('test_case_011', () => {
    const hands = ['2S 8H 2H 8D JH', '4S 5H 4C 8S 4H'];
        bestHands(hands);
  });

  xtest('test_case_012', () => {
    const hands = ['2S 2H 2C 8D JH', '4S AH AS 8C AD'];
        bestHands(hands);
  });

  xtest('test_case_013', () => {
    const hands = ['4S AH AS 7C AD', '4S AH AS 8C AD'];
        bestHands(hands);
  });

  xtest('test_case_014', () => {
    const hands = ['4S 5H 4C 8D 4H', '3S 4D 2S 6D 5C'];
        bestHands(hands);
  });

  xtest('test_case_015', () => {
    const hands = ['4S 5H 4C 8D 4H', '10D JH QS KD AC'];
        bestHands(hands);
  });

  xtest('test_case_016', () => {
    const hands = ['4S 5H 4C 8D 4H', '4D AH 3S 2D 5C'];
        bestHands(hands);
  });

  xtest('test_case_017', () => {
    const hands = ['4S 6C 7S 8D 5H', '5S 7H 8S 9D 6H'];
        bestHands(hands);
  });

  xtest('test_case_018', () => {
    const hands = ['2H 3C 4D 5D 6H', '4S AH 3S 2D 5H'];
        bestHands(hands);
  });

  xtest('test_case_019', () => {
    const hands = ['4C 6H 7D 8D 5H', '2S 4S 5S 6S 7S'];
        bestHands(hands);
  });

  xtest('test_case_020', () => {
    const hands = ['4H 7H 8H 9H 6H', '2S 4S 5S 6S 7S'];
        bestHands(hands);
  });

  xtest('test_case_021', () => {
    const hands = ['3H 6H 7H 8H 5H', '4S 5H 4C 5D 4H'];
        bestHands(hands);
  });

  xtest('test_case_022', () => {
    const hands = ['4H 4S 4D 9S 9D', '5H 5S 5D 8S 8D'];
        bestHands(hands);
  });

  xtest('test_case_023', () => {
    const hands = ['5H 5S 5D 9S 9D', '5H 5S 5D 8S 8D'];
        bestHands(hands);
  });

  xtest('test_case_024', () => {
    const hands = ['4S 5H 4D 5D 4H', '3S 3H 2S 3D 3C'];
        bestHands(hands);
  });

  xtest('test_case_025', () => {
    const hands = ['2S 2H 2C 8D 2D', '4S 5H 5S 5D 5C'];
        bestHands(hands);
  });

  xtest('test_case_026', () => {
    const hands = ['3S 3H 2S 3D 3C', '3S 3H 4S 3D 3C'];
        bestHands(hands);
  });

  xtest('test_case_027', () => {
    const hands = ['4S 5H 5S 5D 5C', '7S 8S 9S 6S 10S'];
        bestHands(hands);
  });

  xtest('test_case_028', () => {
    const hands = ['4H 6H 7H 8H 5H', '5S 7S 8S 9S 6S'];
        bestHands(hands);
  });
});
