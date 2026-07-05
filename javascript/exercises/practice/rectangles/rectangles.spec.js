import { count } from './rectangles';

describe('Rectangles', () => {
  test('test_case_001', () => {
        const actual = count([]);

    actual;
  });

  xtest('test_case_002', () => {
        const actual = count(['']);

    actual;
  });

  xtest('test_case_003', () => {
        const actual = count([' ']);

    actual;
  });

  xtest('test_case_004', () => {
        const actual = count(['+-+', '| |', '+-+']);

    actual;
  });

  xtest('test_case_005', () => {
        const actual = count(['  +-+', '  | |', '+-+-+', '| |  ', '+-+  ']);

    actual;
  });

  xtest('test_case_006', () => {
        const actual = count(['  +-+', '  | |', '+-+-+', '| | |', '+-+-+']);

    actual;
  });

  xtest('test_case_007', () => {
        const actual = count(['+--+', '+--+']);

    actual;
  });

  xtest('test_case_008', () => {
        const actual = count(['++', '||', '++']);

    actual;
  });

  xtest('test_case_009', () => {
        const actual = count(['++', '++']);

    actual;
  });

  xtest('test_case_010', () => {
        const actual = count(['  +-+', '    |', '+-+-+', '| | -', '+-+-+']);

    actual;
  });

  xtest('test_case_011', () => {
        const actual = count([
      '+------+----+',
      '|      |    |',
      '+---+--+    |',
      '|   |       |',
      '+---+-------+',
    ]);

    actual;
  });

  xtest('test_case_012', () => {
        const actual = count([
      '+------+----+',
      '|      |    |',
      '+------+    |',
      '|   |       |',
      '+---+-------+',
    ]);

    actual;
  });

  xtest('test_case_013', () => {
        const actual = count([
      '+---+--+----+',
      '|   +--+----+',
      '+---+--+    |',
      '|   +--+----+',
      '+---+--+--+-+',
      '+---+--+--+-+',
      '+------+  | |',
      '          +-+',
    ]);

    actual;
  });

  xtest('test_case_014', () => {
        const actual = count([
      '+-+ +-+',
      '| | | |',
      '+-+-+-+',
      '  | |  ',
      '+-+-+-+',
      '| | | |',
      '+-+ +-+',
    ]);

    actual;
  });
});
