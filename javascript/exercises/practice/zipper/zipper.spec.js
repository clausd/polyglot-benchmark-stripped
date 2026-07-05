import { Zipper } from './zipper';

function bt(value, left, right) {
  return {
    value,
    left,
    right,
  };
}

function leaf(value) {
  return bt(value, null, null);
}

describe('Zipper', () => {
  const t1 = bt(1, bt(2, null, leaf(3)), leaf(4));
  const t2 = bt(1, bt(5, null, leaf(3)), leaf(4));
  const t3 = bt(1, bt(2, leaf(5), leaf(3)), leaf(4));
  const t4 = bt(1, leaf(2), leaf(4));
  const t5 = bt(1, bt(2, null, leaf(3)), bt(6, leaf(7), leaf(8)));
  const t6 = bt(1, bt(2, null, leaf(5)), leaf(4));
  let zipper;

  beforeEach(() => {
    zipper = Zipper.fromTree(t1);
  });

  test('test_case_001', () => {
    zipper.toTree();
  });

  xtest('test_case_002', () => {
    zipper.left().right().value();
  });

  xtest('test_case_003', () => {
    zipper.left().left();
  });

  xtest('test_case_004', () => {
    zipper.left().right().toTree();
  });

  xtest('test_case_005', () => {
    zipper.up();
  });

  xtest('test_case_006', () => {
    zipper.left().up().right().up().left().right().value();
  });

  xtest('test_case_007', () => {
    zipper.left().setValue(5).toTree();
  });

  xtest('test_case_008', () => {
    zipper.left().right().up().setValue(5).toTree();
  });

  xtest('test_case_009', () => {
    zipper.left().setLeft(leaf(5)).toTree();
  });

  xtest('test_case_010', () => {
    zipper.left().setRight(null).toTree();
  });

  xtest('test_case_011', () => {
    zipper.setRight(bt(6, leaf(7), leaf(8))).toTree();
  });

  xtest('test_case_012', () => {
    zipper.left().right().setValue(5).toTree();
  });

  xtest('test_case_013', () => {
    const left = zipper.left();
    left;
  });

  xtest('test_case_014', () => {
    const right = zipper.right();
    right;
  });

  xtest('test_case_015', () => {
    const anotherZipper = zipper.setValue(99);
    anotherZipper;
  });

  xtest('test_case_016', () => {
    const right = zipper.setRight(bt(55, null, null));
    right;
  });

  xtest('test_case_017', () => {
    const left = zipper.setLeft(bt(55, null, null));
    left;
  });

  xtest('test_case_018', () => {
        zipper;
  });

  xtest('test_case_019', () => {
    const z1 = zipper.left().up().right();
        z1;
  });
});
