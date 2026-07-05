import { GoCounting } from './go-counting';

describe('Go Counting', () => {
  describe('getTerritory', () => {
    test('test_case_001', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(0, 1);
    });

    xtest('test_case_002', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(2, 3);
    });

    xtest('test_case_003', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(1, 4);
    });

    xtest('test_case_004', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(1, 1);
    });

    xtest('test_case_005', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(-1, 1);
    });

    xtest('test_case_006', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(5, 1);
    });

    xtest('test_case_007', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(1, -1);
    });

    xtest('test_case_008', () => {
      const board = ['  B  ', ' B B ', 'B W B', ' W W ', '  W  '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritory(1, 5);
    });
  });

  describe('getTerritories', () => {
    xtest('test_case_009', () => {
      const board = [' '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritories();
    });

    xtest('test_case_010', () => {
      const board = [' BW ', ' BW '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritories();
    });

    xtest('test_case_011', () => {
      const board = [' B '];
      const goCounting = new GoCounting(board);
            goCounting.getTerritories();
    });
  });
});
