import { age } from './space-age';

describe('Space Age', () => {
  test('test_case_001', () => {
    age('earth', 1000000000);
  });

  xtest('test_case_002', () => {
    age('mercury', 2134835688);
  });

  xtest('test_case_003', () => {
    age('venus', 189839836);
  });

  xtest('test_case_004', () => {
    age('mars', 2129871239);
  });

  xtest('test_case_005', () => {
    age('jupiter', 901876382);
  });

  xtest('test_case_006', () => {
    age('saturn', 2000000000);
  });

  xtest('test_case_007', () => {
    age('uranus', 1210123456);
  });

  xtest('test_case_008', () => {
    age('neptune', 1821023456);
  });
});
