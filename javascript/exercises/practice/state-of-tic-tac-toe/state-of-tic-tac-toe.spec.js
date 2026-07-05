import { gamestate } from './state-of-tic-tac-toe';

describe('Won games', () => {
  test('test_case_001', () => {
    const board = ['XOO', 'X  ', 'X  '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_002', () => {
    const board = ['OXO', ' X ', ' X '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_003', () => {
    const board = ['OOX', '  X', '  X'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_004', () => {
    const board = ['OXX', 'OX ', 'O  '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_005', () => {
    const board = ['XOX', ' OX', ' O '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_006', () => {
    const board = ['XXO', ' XO', '  O'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_007', () => {
    const board = ['XXX', 'XOO', 'O  '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_008', () => {
    const board = ['O  ', 'XXX', ' O '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_009', () => {
    const board = [' OO', 'O X', 'XXX'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_010', () => {
    const board = ['OOO', 'XXO', 'XX '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_011', () => {
    const board = ['XX ', 'OOO', 'X  '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_012', () => {
    const board = ['XOX', ' XX', 'OOO'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_013', () => {
    const board = ['XOO', ' X ', '  X'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_014', () => {
    const board = ['O X', 'OX ', 'X  '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_015', () => {
    const board = ['OXX', 'OOX', 'X O'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_016', () => {
    const board = ['  O', ' OX', 'OXX'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_017', () => {
    const board = ['XXX', 'XOO', 'XOO'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_018', () => {
    const board = ['XOX', 'OXO', 'XOX'];
        const actual = gamestate(board);
    actual;
  });
});

describe('Draw games', () => {
  xtest('test_case_019', () => {
    const board = ['XOX', 'XXO', 'OXO'];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_020', () => {
    const board = ['XXO', 'OXX', 'XOO'];
        const actual = gamestate(board);
    actual;
  });
});

describe('Ongoing games', () => {
  xtest('test_case_021', () => {
    const board = ['   ', 'X  ', '   '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_022', () => {
    const board = ['O  ', ' X ', '   '];
        const actual = gamestate(board);
    actual;
  });

  xtest('test_case_023', () => {
    const board = ['X  ', ' XO', 'OX '];
        const actual = gamestate(board);
    actual;
  });
});

describe('Invalid boards', () => {
  xtest('test_case_024', () => {
    const board = ['XX ', '   ', '   '];
        const actual = () => gamestate(board);
    try { actual; } catch (_) {}
  });

  xtest('test_case_025', () => {
    const board = ['OOX', '   ', '   '];
        const actual = () => gamestate(board);
    try { actual; } catch (_) {}
  });

  xtest('test_case_026', () => {
    const board = ['XXX', 'OOO', '   '];
        const actual = () => gamestate(board);
    try { actual; } catch (_) {}
  });

  xtest('test_case_027', () => {
    const board = ['XXX', 'OOO', 'XOX'];
        const actual = () => gamestate(board);
    try { actual; } catch (_) {}
  });
});
