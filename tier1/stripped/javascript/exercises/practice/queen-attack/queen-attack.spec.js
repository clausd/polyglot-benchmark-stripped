import { QueenAttack } from './queen-attack';

describe('Queens', () => {
  describe('Test creation of Queens with valid and invalid positions', () => {
    test('test_case_001', () => {
      const queens = new QueenAttack({ white: [2, 2] });
      queens.white;
    });

    xtest('test_case_002', () => {
      const positioning = { white: [-2, 2] };
            try { (() => new QueenAttack(positioning))(); } catch (_) {}
    });

    xtest('test_case_003', () => {
      const positioning = { white: [8, 4] };
            try { (() => new QueenAttack(positioning))(); } catch (_) {}
    });

    xtest('test_case_004', () => {
      const positioning = { white: [2, -2] };
            try { (() => new QueenAttack(positioning))(); } catch (_) {}
    });

    xtest('test_case_005', () => {
      const positioning = { white: [4, 8] };
            try { (() => new QueenAttack(positioning))(); } catch (_) {}
    });

    xtest('test_case_006', () => {
      const positioning = { white: [2, 4], black: [2, 4] };
            try { (() => new QueenAttack(positioning))(); } catch (_) {}
    });
  });

  describe('Test the ability of one queen to attack another', () => {
    xtest('test_case_007', () => {
      const queens = new QueenAttack({ white: [2, 4], black: [6, 6] });
      queens.canAttack;
    });

    xtest('test_case_008', () => {
      const queens = new QueenAttack({ white: [2, 4], black: [2, 6] });
      queens.canAttack;
    });

    xtest('test_case_009', () => {
      const queens = new QueenAttack({ white: [4, 5], black: [2, 5] });
      queens.canAttack;
    });

    xtest('test_case_010', () => {
      const queens = new QueenAttack({ white: [2, 2], black: [0, 4] });
      queens.canAttack;
    });

    xtest('test_case_011', () => {
      const queens = new QueenAttack({ white: [2, 2], black: [3, 1] });
      queens.canAttack;
    });

    xtest('test_case_012', () => {
      const queens = new QueenAttack({ white: [2, 2], black: [1, 1] });
      queens.canAttack;
    });

    xtest('test_case_013', () => {
      const queens = new QueenAttack({ white: [1, 7], black: [0, 6] });
      queens.canAttack;
    });

    xtest('test_case_014', () => {
      const queens = new QueenAttack({ white: [7, 0], black: [0, 7] });
      queens.canAttack;
    });

    xtest('test_case_015', () => {
      const queens = new QueenAttack({ white: [2, 6], black: [5, 3] });
      queens.canAttack;
    });
  });

  describe('Test the board visualisation', () => {
    xtest('test_case_016', () => {
      const positioning = { white: [3, 2], black: [6, 5] };
      const queens = new QueenAttack(positioning);
            queens.toString();
    });

    xtest('test_case_017', () => {
      const queens = new QueenAttack();
            queens.toString();
    });

    xtest('test_case_018', () => {
      const queens = new QueenAttack({ white: [1, 6] });
            queens.toString();
    });

    xtest('test_case_019', () => {
      const positioning = { white: [0, 0], black: [7, 7] };
      const queens = new QueenAttack(positioning);
            queens.toString();
    });
  });
});
