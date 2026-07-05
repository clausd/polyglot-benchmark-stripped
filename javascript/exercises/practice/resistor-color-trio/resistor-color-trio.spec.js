import { ResistorColorTrio } from './resistor-color-trio';

function makeLabel({ value, unit }) {
  return `Resistor value: ${value} ${unit}`;
}

describe('Resistor Color Trio', () => {
  test('test_case_001', () => {
    new ResistorColorTrio(['orange', 'orange', 'black']).label;
  });

  xtest('test_case_002', () => {
    new ResistorColorTrio(['blue', 'grey', 'brown']).label;
  });

  xtest('test_case_003', () => {
    new ResistorColorTrio(['red', 'black', 'red']).label;
  });

  xtest('test_case_004', () => {
    new ResistorColorTrio(['green', 'brown', 'orange']).label;
  });

  xtest('test_case_005', () => {
    new ResistorColorTrio(['yellow', 'violet', 'yellow']).label;
  });

  // optional: error
  xtest('test_case_006', () => {
    try { (() => new ResistorColorTrio(['yellow', 'purple', 'black']).label)(); } catch (_) {}
  });
});
