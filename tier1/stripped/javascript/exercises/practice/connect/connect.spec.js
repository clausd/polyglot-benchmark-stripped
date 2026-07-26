import { Board } from './connect';

describe('Judging a game of connect', () => {
  test('test_case_001', () => {
    const board = [
      '. . . . .',
      ' . . . . .',
      '  . . . . .',
      '   . . . . .',
      '    . . . . .',
    ];
    new Board(board).winner();
  });

  xtest('test_case_002', () => {
    const board = ['X'];
    new Board(board).winner();
  });

  xtest('test_case_003', () => {
    const board = ['O'];
    new Board(board).winner();
  });

  xtest('test_case_004', () => {
    const board = ['O O O X', ' X . . X', '  X . . X', '   X O O O'];
    new Board(board).winner();
  });

  xtest('test_case_005', () => {
    const board = [
      'X O . .',
      ' O X X X',
      '  O X O .',
      '   . O X .',
      '    X X O O',
    ];
    new Board(board).winner();
  });

  xtest('test_case_006', () => {
    const board = [
      'X . . .',
      ' . X O .',
      '  O . X O',
      '   . O . X',
      '    . . O .',
    ];
    new Board(board).winner();
  });

  xtest('test_case_007', () => {
    const board = [
      '. O . .',
      ' O X X X',
      '  O X O .',
      '   X X O X',
      '    . O X .',
    ];
    new Board(board).winner();
  });

  xtest('test_case_008', () => {
    const board = [
      '. O . .',
      ' O X X X',
      '  O O O .',
      '   X X O X',
      '    . O X .',
    ];
    new Board(board).winner();
  });

  xtest('test_case_009', () => {
    const board = [
      '. X X . .',
      ' X . X . X',
      '  . X . X .',
      '   . X X . .',
      '    O O O O O',
    ];
    new Board(board).winner();
  });

  xtest('test_case_010', () => {
    const board = [
      'O X X X X X X X X',
      ' O X O O O O O O O',
      '  O X O X X X X X O',
      '   O X O X O O O X O',
      '    O X O X X X O X O',
      '     O X O O O X O X O',
      '      O X X X X X O X O',
      '       O O O O O O O X O',
      '        X X X X X X X X O',
    ];
    new Board(board).winner();
  });
});
