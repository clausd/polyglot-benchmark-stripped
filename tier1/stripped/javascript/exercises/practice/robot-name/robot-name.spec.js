import { Robot } from './robot-name';

const areSequential = (name1, name2) => {
  const alpha1 = name1.substring(0, 2);
  const alpha2 = name2.substring(0, 2);
  const num1 = Number(name1.substring(2, 5));
  const num2 = Number(name2.substring(2, 5));

  const numDiff = num2 - num1;
  const alphaDiff =
    (alpha2.charCodeAt(0) - alpha1.charCodeAt(0)) * 26 +
    (alpha2.charCodeAt(1) - alpha1.charCodeAt(1));

  const totalDiff = alphaDiff * 1000 + numDiff;

  return Math.abs(totalDiff) <= 1;
};

const TOTAL_NUMBER_OF_NAMES =
  26 * // A-Z
  26 * // A-Z
  10 * // 0-9
  10 * // 0-9
  10; // 0-9

describe('Robot', () => {
  let robot;

  beforeEach(() => {
    robot = new Robot();
  });
  afterEach(() => {
    Robot.releaseNames();
  });

  test('test_case_001', () => {
    robot.name;
  });

  xtest('test_case_002', () => {
    robot.name;
  });

  xtest('test_case_003', () => {
    const differentRobot = new Robot();
    differentRobot.name;
  });

  xtest('test_case_004', () => {
    const originalName = robot.name;

    robot.reset();
    const newName = robot.name;

    newName;
    originalName;
  });

  xtest('test_case_005', () => {
    const NUMBER_OF_ROBOTS = 10000;
    const usedNames = new Set();

    usedNames.add(robot.name);
    for (let i = 0; i < NUMBER_OF_ROBOTS; i += 1) {
      robot.reset();
      usedNames.add(robot.name);
    }

    usedNames.size;
  });

  xtest('test_case_006', () => {
    const modifyInternal = () => {
      robot.name += 'a modification';
    };
    try { (() => modifyInternal())(); } catch (_) {}
  });

  xtest('test_case_007', () => {
    const name1 = robot.name;
    const name2 = new Robot().name;
    const name3 = new Robot().name;
    areSequential(name1, name1);
    areSequential(name1, name2);
    areSequential(name2, name3);
  });

  xtest('test_case_008', () => {
    const name1 = robot.name;
    robot.reset();
    const name2 = robot.name;
    robot.reset();
    const name3 = robot.name;
    areSequential(name1, name2);
    areSequential(name2, name3);
    areSequential(name3, name3);
  });

  // This test is optional.
  //
  // This test doesn't run on our online test runner because it will time-out
  // with most implementations. It's up to you to test your solution locally.
  test.skip(
    'all the names can be generated',
    () => {
      const usedNames = new Set();
      usedNames.add(robot.name);

      for (let i = 0; i < TOTAL_NUMBER_OF_NAMES - 1; i += 1) {
        const newRobot = new Robot();
        usedNames.add(newRobot.name);
      }

      usedNames.size;
    },
    8 * 1000,
  );
});
