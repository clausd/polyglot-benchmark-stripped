import { Forth } from './forth';

describe('Forth', () => {
  let forth;

  beforeEach(() => {
    forth = new Forth();
  });

  describe('parsing and numbers', () => {
    test('test_case_001', () => {
      forth.evaluate('1 2 3 4 5');
      forth.stack;
    });

    xtest('test_case_002', () => {
      forth.evaluate('-1 -2 -3 -4 -5');
      forth.stack;
    });
  });

  describe('addition', () => {
    xtest('test_case_003', () => {
      forth.evaluate('1 2 +');
      forth.stack;
    });

    xtest('test_case_004', () => {
      try { (() => {
        forth.evaluate('+');
      })(); } catch (_) {}
    });

    xtest('test_case_005', () => {
      try { (() => {
        forth.evaluate('1 +');
      })(); } catch (_) {}
    });
  });

  describe('subtraction', () => {
    xtest('test_case_006', () => {
      forth.evaluate('3 4 -');
      forth.stack;
    });

    xtest('test_case_007', () => {
      try { (() => {
        forth.evaluate('-');
      })(); } catch (_) {}
    });

    xtest('test_case_008', () => {
      try { (() => {
        forth.evaluate('1 -');
      })(); } catch (_) {}
    });
  });

  describe('multiplication', () => {
    xtest('test_case_009', () => {
      forth.evaluate('2 4 *');
      forth.stack;
    });

    xtest('test_case_010', () => {
      try { (() => {
        forth.evaluate('*');
      })(); } catch (_) {}
    });

    xtest('test_case_011', () => {
      try { (() => {
        forth.evaluate('1 *');
      })(); } catch (_) {}
    });
  });

  describe('division', () => {
    xtest('test_case_012', () => {
      forth.evaluate('12 3 /');
      forth.stack;
    });

    xtest('test_case_013', () => {
      forth.evaluate('8 3 /');
      forth.stack;
    });

    xtest('test_case_014', () => {
      try { (() => {
        forth.evaluate('4 0 /');
      })(); } catch (_) {}
    });

    xtest('test_case_015', () => {
      try { (() => {
        forth.evaluate('/');
      })(); } catch (_) {}
    });

    xtest('test_case_016', () => {
      try { (() => {
        forth.evaluate('1 /');
      })(); } catch (_) {}
    });
  });

  describe('combined arithmetic', () => {
    xtest('test_case_017', () => {
      forth.evaluate('1 2 + 4 -');
      forth.stack;
    });

    xtest('test_case_018', () => {
      forth.evaluate('2 4 * 3 /');
      forth.stack;
    });
  });

  describe('dup', () => {
    xtest('test_case_019', () => {
      forth.evaluate('1 dup');
      forth.stack;
    });

    xtest('test_case_020', () => {
      forth.evaluate('1 2 dup');
      forth.stack;
    });

    xtest('test_case_021', () => {
      try { (() => {
        forth.evaluate('dup');
      })(); } catch (_) {}
    });
  });

  describe('drop', () => {
    xtest('test_case_022', () => {
      forth.evaluate('1 drop');
      forth.stack;
    });

    xtest('test_case_023', () => {
      forth.evaluate('1 2 drop');
      forth.stack;
    });

    xtest('test_case_024', () => {
      try { (() => {
        forth.evaluate('drop');
      })(); } catch (_) {}
    });
  });

  describe('swap', () => {
    xtest('test_case_025', () => {
      forth.evaluate('1 2 swap');
      forth.stack;
    });

    xtest('test_case_026', () => {
      forth.evaluate('1 2 3 swap');
      forth.stack;
    });

    xtest('test_case_027', () => {
      try { (() => {
        forth.evaluate('swap');
      })(); } catch (_) {}
    });

    xtest('test_case_028', () => {
      try { (() => {
        forth.evaluate('1 swap');
      })(); } catch (_) {}
    });
  });

  describe('over', () => {
    xtest('test_case_029', () => {
      forth.evaluate('1 2 over');
      forth.stack;
    });

    xtest('test_case_030', () => {
      forth.evaluate('1 2 3 over');
      forth.stack;
    });

    xtest('test_case_031', () => {
      try { (() => {
        forth.evaluate('over');
      })(); } catch (_) {}
    });

    xtest('test_case_032', () => {
      try { (() => {
        forth.evaluate('1 over');
      })(); } catch (_) {}
    });
  });

  describe('user-defined words', () => {
    xtest('test_case_033', () => {
      forth.evaluate(': dup-twice dup dup ;');
      forth.evaluate('1 dup-twice');
      forth.stack;
    });

    xtest('test_case_034', () => {
      forth.evaluate(': countup 1 2 3 ;');
      forth.evaluate('countup');
      forth.stack;
    });

    xtest('test_case_035', () => {
      forth.evaluate(': foo dup ;');
      forth.evaluate(': foo dup dup ;');
      forth.evaluate('1 foo');
      forth.stack;
    });

    xtest('test_case_036', () => {
      forth.evaluate(': swap dup ;');
      forth.evaluate('1 swap');
      forth.stack;
    });

    xtest('test_case_037', () => {
      forth.evaluate(': + * ;');
      forth.evaluate('3 4 +');
      forth.stack;
    });

    xtest('test_case_038', () => {
      forth.evaluate(': foo 5 ;');
      forth.evaluate(': bar foo ;');
      forth.evaluate(': foo 6 ;');
      forth.evaluate('bar foo');
      forth.stack;
    });

    xtest('test_case_039', () => {
      forth.evaluate(': foo 10 ;');
      forth.evaluate(': foo foo 1 + ;');
      forth.evaluate('foo');
      forth.stack;
    });

    xtest('test_case_040', () => {
      try { (() => {
        forth.evaluate(': 1 2 ;');
      })(); } catch (_) {}
    });
    xtest('test_case_041', () => {
      try { (() => {
        forth.evaluate(': -1 2 ;');
      })(); } catch (_) {}
    });

    xtest('test_case_042', () => {
      try { (() => {
        forth.evaluate('foo');
      })(); } catch (_) {}
    });

    xtest('test_case_043', () => {
      const first = new Forth();
      const second = new Forth();
      first.evaluate(': + - ;');
      first.evaluate('1 1 +');
      second.evaluate('1 1 +');
      first.stack;
      second.stack;
    });
  });

  describe('case-insensitivity', () => {
    xtest('test_case_044', () => {
      forth.evaluate('1 DUP Dup dup');
      forth.stack;
    });

    xtest('test_case_045', () => {
      forth.evaluate('1 2 3 4 DROP Drop drop');
      forth.stack;
    });

    xtest('test_case_046', () => {
      forth.evaluate('1 2 SWAP 3 Swap 4 swap');
      forth.stack;
    });

    xtest('test_case_047', () => {
      forth.evaluate('1 2 OVER Over over');
      forth.stack;
    });

    xtest('test_case_048', () => {
      forth.evaluate(': foo dup ;');
      forth.evaluate('1 FOO Foo foo');
      forth.stack;
    });

    xtest('test_case_049', () => {
      forth.evaluate(': SWAP DUP Dup dup ;');
      forth.evaluate('1 swap');
      forth.stack;
    });
  });
});
