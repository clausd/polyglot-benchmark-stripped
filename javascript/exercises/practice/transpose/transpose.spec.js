import { transpose } from './transpose';

describe('Transpose', () => {
  test('test_case_001', () => {
    transpose([]);
  });

  xtest('test_case_002', () => {
    const input = ['A1'];
        transpose(input);
  });

  xtest('test_case_003', () => {
    const input = ['A', '1'];
        transpose(input);
  });

  xtest('test_case_004', () => {
    const input = ['ABC', '123'];
        transpose(input);
  });

  xtest('test_case_005', () => {
    const input = ['Single line.'];
        transpose(input);
  });

  xtest('test_case_006', () => {
    const input = ['The fourth line.', 'The fifth line.'];
        transpose(input);
  });

  xtest('test_case_007', () => {
    const input = ['The first line.', 'The second line.'];
        transpose(input);
  });

  xtest('test_case_008', () => {
    const input = [
      'The longest line.',
      'A long line.',
      'A longer line.',
      'A line.',
    ];
        transpose(input);
  });

  xtest('test_case_009', () => {
    const input = ['HEART', 'EMBER', 'ABUSE', 'RESIN', 'TREND'];
        transpose(input);
  });

  xtest('test_case_010', () => {
    const input = ['FRACTURE', 'OUTLINED', 'BLOOMING', 'SEPTETTE'];
        transpose(input);
  });

  xtest('test_case_011', () => {
    const input = ['T', 'EE', 'AAA', 'SSSS', 'EEEEE', 'RRRRRR'];
        transpose(input);
  });

  xtest('test_case_012', () => {
    const input = ['11', '2', '3333', '444', '555555', '66666'];
        transpose(input);
  });

  xtest('test_case_013', () => {
    const input = [
      'Chor. Two households, both alike in dignity,',
      'In fair Verona, where we lay our scene,',
      'From ancient grudge break to new mutiny,',
      'Where civil blood makes civil hands unclean.',
      'From forth the fatal loins of these two foes',
      "A pair of star-cross'd lovers take their life;",
      "Whose misadventur'd piteous overthrows",
      "Doth with their death bury their parents' strife.",
      "The fearful passage of their death-mark'd love,",
      "And the continuance of their parents' rage,",
      "Which, but their children's end, naught could remove,",
      "Is now the two hours' traffic of our stage;",
      'The which if you with patient ears attend,',
      'What here shall miss, our toil shall strive to mend.',
    ];
        transpose(input);
  });
});
