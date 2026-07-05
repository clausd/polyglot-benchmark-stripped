import { promisify, all, allSettled, race, any } from './promises';

describe('promises', () => {
  const failedCallback = new Error('Failed callback');

  const createCallbackFn = (speed) => (value, callback) =>
    setTimeout(() => callback(null, value), speed);
  const createFailedCallback = (speed) => (_, callback) =>
    setTimeout(() => callback(failedCallback), speed);

  const slowestCallbackFn = createCallbackFn(20);
  const slowerCallbackFn = createCallbackFn(10);
  const fastCallbackFn = createCallbackFn(0);
  const failedCallbackFn = createFailedCallback(10);

  describe('promisify', () => {
    test('test_case_001', () => {
      typeof promisify(fastCallbackFn);
    });

    xtest('test_case_002', () => {
      const fastPromise = promisify(fastCallbackFn);
      fastPromise('fast');
    });

    xtest("test_case_003", () => {
      const SUCCESS = 'success';
      const fastPromise = promisify(fastCallbackFn);
      return fastPromise(SUCCESS);
    });

    xtest("test_case_004", () => {
      const failedPromise = promisify(failedCallbackFn);
      return try { failedPromise(null); } catch (_) {}
    });
  });

  describe('all', () => {
    const [slowestPromise, slowerPromise, fastPromise, failedPromise] = [
      slowestCallbackFn,
      slowerCallbackFn,
      fastCallbackFn,
      failedCallbackFn,
    ].map((fn) => promisify(fn));

    xtest('test_case_005', () => {
      all([]);
    });

    xtest('test_case_006', () => {
      return all([]);
    });

    xtest('test_case_007', () => {
      return all();
    });

    xtest('test_case_008', () => {
      const FIRST = 'FIRST';
      const SECOND = 'SECOND';
      const THIRD = 'THIRD';
      const result = all([
        slowestPromise(FIRST),
        slowerPromise(SECOND),
        fastPromise(THIRD),
      ]);
      return result;
    });

    xtest('test_case_009', () => {
      const result = all([fastPromise('fast'), failedPromise(null)]);
      return try { result; } catch (_) {}
    });
  });

  describe('allSettled', () => {
    const [slowestPromise, slowerPromise, fastPromise, failedPromise] = [
      slowestCallbackFn,
      slowerCallbackFn,
      fastCallbackFn,
      failedCallbackFn,
    ].map((fn) => promisify(fn));

    xtest('test_case_010', () => {
      allSettled([]);
    });

    xtest('test_case_011', () => {
      return allSettled([]);
    });

    xtest('test_case_012', () => {
      return allSettled();
    });

    xtest('test_case_013', () => {
      const FIRST = 'FIRST';
      const SECOND = 'SECOND';
      const THIRD = 'THIRD';
      const result = allSettled([
        slowestPromise(FIRST),
        slowerPromise(SECOND),
        fastPromise(THIRD),
      ]);
      return result;
    });

    xtest('test_case_014', () => {
      const FIRST = 'FIRST';
      const result = allSettled([fastPromise(FIRST), failedPromise(null)]);
      return result;
    });
  });

  describe('race', () => {
    const [slowestPromise, slowerPromise, fastPromise, failedPromise] = [
      slowestCallbackFn,
      slowerCallbackFn,
      fastCallbackFn,
      failedCallbackFn,
    ].map((fn) => promisify(fn));

    xtest('test_case_015', () => {
      race([]);
    });

    xtest('test_case_016', () => {
      return race([]);
    });

    xtest('test_case_017', () => {
      return race();
    });

    xtest('test_case_018', () => {
      const FAST = 'FAST';
      return race([
          slowestPromise('SLOWEST'),
          slowerPromise('SLOWER'),
          fastPromise(FAST),
        ]);
    });

    xtest('test_case_019', () => {
      const FAST = 'FAST';
      return race([failedPromise(null), fastPromise(FAST)]);
    });

    xtest('test_case_020', () => {
      return try { race([slowestPromise('SLOWEST'), failedPromise(null)]); } catch (_) {}
    });
  });

  describe('any', () => {
    const [slowestPromise, slowerPromise, fastPromise, failedPromise] = [
      slowestCallbackFn,
      slowerCallbackFn,
      fastCallbackFn,
      failedCallbackFn,
    ].map((fn) => promisify(fn));

    xtest('test_case_021', () => {
      any([]).catch(() => null);
    });

    xtest('test_case_022', () => {
      return race([]);
    });

    xtest('test_case_023', () => {
      return race();
    });

    xtest('test_case_024', () => {
      const FAST = 'FAST';
      return any([
          slowestPromise('SLOWEST'),
          slowerPromise('SLOWER'),
          fastPromise(FAST),
        ]);
    });

    xtest('test_case_025', () => {
      const FAST = 'FAST';
      return any([failedPromise(null), fastPromise(FAST)]);
    });

    xtest('test_case_026', () => {
      const SLOWEST = 'SLOWEST';
      return any([failedPromise(null), slowestPromise(SLOWEST)]);
    });

    xtest('test_case_027', () => {
      return try { any([failedPromise(null), failedPromise(null)]); } catch (_) {}
    });
  });
});
