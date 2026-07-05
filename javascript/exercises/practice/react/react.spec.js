import { InputCell, ComputeCell, CallbackCell } from './react';

describe('React module', () => {
  test('test_case_001', () => {
    const inputCell = new InputCell(10);
    inputCell.value;
  });

  xtest('test_case_002', () => {
    const inputCell = new InputCell(4);
    inputCell.setValue(20);
    inputCell.value;
  });

  xtest('test_case_003', () => {
    const inputCell = new InputCell(1);
    const fn = (inputCells) => inputCells[0].value + 1;
    const computeCell = new ComputeCell([inputCell], fn);
    computeCell.value;
  });

  xtest('test_case_004', () => {
    const inputCells = [new InputCell(1), new InputCell(2)];

    const computeCell = new ComputeCell(
      inputCells,
      (inputs) => inputs[0].value + inputs[1].value * 10,
    );

    computeCell.value;
  });

  xtest('test_case_005', () => {
    const inputCell = new InputCell(1);
    const computeCell = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value + 1,
    );
    inputCell.setValue(3);
    computeCell.value;
  });

  xtest('test_case_006', () => {
    const inputCell = new InputCell(1);
    const timesTwo = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value * 2,
    );

    const timesThirty = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value * 30,
    );

    const sum = new ComputeCell(
      [timesTwo, timesThirty],
      (inputs) => inputs[0].value + inputs[1].value,
    );

    sum.value;

    inputCell.setValue(3);
    sum.value;
  });

  xtest('test_case_007', () => {
    const inputCell = new InputCell(1);
    const output = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value + 1,
    );

    const callback = new CallbackCell((cell) => cell.value);
    output.addCallback(callback);

    inputCell.setValue(3);
    callback.values;
  });

  xtest('test_case_008', () => {
    const inputCell = new InputCell(1);
    const output = new ComputeCell([inputCell], (inputs) =>
      inputs[0].value < 3 ? 111 : 222,
    );

    const callback = new CallbackCell((cell) => cell.value);
    output.addCallback(callback);

    inputCell.setValue(2);
    callback.values;

    inputCell.setValue(4);
    callback.values;
  });

  xtest('test_case_009', () => {
    const inputCell = new InputCell(1);
    const output = new ComputeCell([inputCell], (inputs) =>
      inputs[0].value < 3 ? 111 : 222,
    );

    const callback = new CallbackCell(() => 'cell changed');
    output.addCallback(callback);

    inputCell.setValue(2);
    callback.values;

    inputCell.setValue(4);
    inputCell.setValue(2);
    inputCell.setValue(4);
    callback.values;
  });

  xtest('test_case_010', () => {
    const inputCell = new InputCell(1);
    const output = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value + 1,
    );

    const callback1 = new CallbackCell((cell) => cell.value);
    const callback2 = new CallbackCell((cell) => cell.value);

    output.addCallback(callback1);
    output.addCallback(callback2);

    inputCell.setValue(31);

    output.removeCallback(callback1);

    const callback3 = new CallbackCell((cell) => cell.value);
    output.addCallback(callback3);

    inputCell.setValue(41);

    callback1.values;
    callback2.values;
    callback3.values;
  });

  xtest("test_case_011", () => {
    const inputCell = new InputCell(1);
    const output = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value + 1,
    );

    const callback1 = new CallbackCell((cell) => cell.value);
    const callback2 = new CallbackCell((cell) => cell.value);

    output.addCallback(callback1);
    output.addCallback(callback2);

    output.removeCallback(callback1);
    output.removeCallback(callback1);
    output.removeCallback(callback1);

    inputCell.setValue(2);

    callback1.values;
    callback2.values;
  });

  xtest('test_case_012', () => {
    const inputCell = new InputCell(1);
    const plusOne = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value + 1,
    );

    const minusOne1 = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value - 1,
    );

    const minusOne2 = new ComputeCell(
      [minusOne1],
      (inputs) => inputs[0].value - 1,
    );

    const output = new ComputeCell(
      [plusOne, minusOne2],
      (inputs) => inputs[0].value * inputs[1].value,
    );

    const callback1 = new CallbackCell((cell) => cell.value);
    output.addCallback(callback1);

    inputCell.setValue(4);

    callback1.values;
  });

  xtest("test_case_013", () => {
    const inputCell = new InputCell(1);
    const plusOne = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value + 1,
    );

    const minusOne = new ComputeCell(
      [inputCell],
      (inputs) => inputs[0].value - 1,
    );

    const alwaysTwo = new ComputeCell(
      [plusOne, minusOne],
      (inputs) => inputs[0].value - inputs[1].value,
    );

    const callback = new CallbackCell((cell) => cell.value);
    alwaysTwo.addCallback(callback);

    inputCell.setValue(2);
    inputCell.setValue(3);
    inputCell.setValue(4);
    inputCell.setValue(5);

    callback.values;
  });
});
