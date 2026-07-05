import { RestAPI } from './rest-api';

describe('Rest API', () => {
  describe('user management', () => {
    test('test_case_001', () => {
      const restAPI = new RestAPI({ users: [] });
      restAPI.get('/users');
    });

    xtest('test_case_002', () => {
      const restAPI = new RestAPI({ users: [] });
      restAPI.post('/add', { user: 'Adam' });
    });

    xtest('test_case_003', () => {
      const seedUsers = [
        { name: 'Adam', owes: {}, owed_by: {}, balance: 0 },
        { name: 'Bob', owes: {}, owed_by: {}, balance: 0 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
            restAPI.get('/users?users=Bob');
    });
  });

  describe('iou', () => {
    xtest('test_case_004', () => {
      const seedUsers = [
        { name: 'Adam', owes: {}, owed_by: {}, balance: 0 },
        { name: 'Bob', owes: {}, owed_by: {}, balance: 0 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
      const payload = { lender: 'Adam', borrower: 'Bob', amount: 3 };
            restAPI.post('/iou', payload);
    });

    xtest('test_case_005', () => {
      const seedUsers = [
        { name: 'Adam', owes: {}, owed_by: {}, balance: 0 },
        { name: 'Bob', owes: { Chuck: 3 }, owed_by: {}, balance: -3 },
        { name: 'Chuck', owes: {}, owed_by: { Bob: 3 }, balance: 3 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
      const payload = { lender: 'Adam', borrower: 'Bob', amount: 3 };
            restAPI.post('/iou', payload);
    });

    xtest('test_case_006', () => {
      const seedUsers = [
        { name: 'Adam', owes: {}, owed_by: {}, balance: 0 },
        { name: 'Bob', owes: { Chuck: 3 }, owed_by: {}, balance: -3 },
        { name: 'Chuck', owes: {}, owed_by: { Bob: 3 }, balance: 3 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
      const payload = { lender: 'Bob', borrower: 'Adam', amount: 3 };
            restAPI.post('/iou', payload);
    });

    xtest('test_case_007', () => {
      const seedUsers = [
        { name: 'Adam', owes: { Bob: 3 }, owed_by: {}, balance: -3 },
        { name: 'Bob', owes: {}, owed_by: { Adam: 3 }, balance: 3 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
      const payload = { lender: 'Adam', borrower: 'Bob', amount: 2 };
            restAPI.post('/iou', payload);
    });

    xtest('test_case_008', () => {
      const seedUsers = [
        { name: 'Adam', owes: { Bob: 3 }, owed_by: {}, balance: -3 },
        { name: 'Bob', owes: {}, owed_by: { Adam: 3 }, balance: 3 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
      const payload = { lender: 'Adam', borrower: 'Bob', amount: 4 };
            restAPI.post('/iou', payload);
    });

    xtest('test_case_009', () => {
      const seedUsers = [
        { name: 'Adam', owes: { Bob: 3 }, owed_by: {}, balance: -3 },
        { name: 'Bob', owes: {}, owed_by: { Adam: 3 }, balance: 3 },
      ];
      const restAPI = new RestAPI({ users: seedUsers });
      const payload = { lender: 'Adam', borrower: 'Bob', amount: 3 };
            restAPI.post('/iou', payload);
    });
  });
});
