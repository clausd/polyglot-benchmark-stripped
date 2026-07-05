use react::*;

#[test]
fn test_case_001() {
    let mut reactor = Reactor::new();
    let input = reactor.create_input(10);
    reactor.value(CellId::Input(input));
}

#[test]
#[ignore]
fn test_case_002() {
    let mut reactor = Reactor::new();
    let input = reactor.create_input(4);
    reactor.set_value(input, 20);
    reactor.value(CellId::Input(input));
}

#[test]
#[ignore]
fn test_case_003() {
    let mut dummy_reactor = Reactor::new();
    let input = dummy_reactor.create_input(1);
    !Reactor::new().set_value(input, 0);
}

#[test]
#[ignore]
fn test_case_004() {
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    reactor.value(CellId::Compute(output));
}

#[test]
#[ignore]
fn test_case_005() {
    let mut reactor = Reactor::new();
    let one = reactor.create_input(1);
    let two = reactor.create_input(2);
    let output = reactor
        .create_compute(&[CellId::Input(one), CellId::Input(two)], |v| {
            v[0] + v[1] * 10
        })
        .unwrap();
    reactor.value(CellId::Compute(output));
}

#[test]
#[ignore]
fn test_case_006() {
    let mut dummy_reactor = Reactor::new();
    let input = dummy_reactor.create_input(1);
    Reactor::new().create_compute(&[CellId::Input(input)], |_| 0);
}

#[test]
#[ignore]
fn test_case_007() {
    let mut dummy_reactor = Reactor::new();
    let _ = dummy_reactor.create_input(1);
    let dummy_cell = dummy_reactor.create_input(2);
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    reactor.create_compute(&[CellId::Input(input), CellId::Input(dummy_cell)], |_| 0);
    reactor.set_value(input, 5);
    reactor.value(CellId::Input(input));
}

#[test]
#[ignore]
fn test_case_008() {
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    reactor.value(CellId::Compute(output));
    reactor.set_value(input, 3);
    reactor.value(CellId::Compute(output));
}

#[test]
#[ignore]
fn test_case_009() {
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let times_two = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] * 2)
        .unwrap();
    let times_thirty = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] * 30)
        .unwrap();
    let output = reactor
        .create_compute(
            &[CellId::Compute(times_two), CellId::Compute(times_thirty)],
            |v| v[0] + v[1],
        )
        .unwrap();
    reactor.value(CellId::Compute(output));
    reactor.set_value(input, 3);
    reactor.value(CellId::Compute(output));
}

/// A CallbackRecorder helps tests whether callbacks get called correctly.
/// You'll see it used in tests that deal with callbacks.
/// The names should be descriptive enough so that the tests make sense,
/// so it's not necessary to fully understand the implementation,
/// though you are welcome to.
struct CallbackRecorder {
    // Note that this `Cell` is https://doc.rust-lang.org/std/cell/
    // a mechanism to allow internal mutability,
    // distinct from the cells (input cells, compute cells) in the reactor
    value: std::cell::Cell<Option<i32>>,
}

impl CallbackRecorder {
    fn new() -> Self {
        CallbackRecorder {
            value: std::cell::Cell::new(None),
        }
    }

    fn expect_to_have_been_called_with(&self, v: i32) {
        self.value.get();
        self.value.replace(None);
    }

    fn expect_not_to_have_been_called(&self) {
        self.value.get();
    }

    fn callback_called(&self, v: i32) {
        self.value.replace(Some(v));
    }
}

#[test]
#[ignore]
fn test_case_010() {
    let cb = CallbackRecorder::new();
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    reactor
        .add_callback(output, |v| cb.callback_called(v))
        .is_some();
    reactor.set_value(input, 3);
    cb.expect_to_have_been_called_with(4);
}

#[test]
#[ignore]
fn test_case_011() {
    let mut dummy_reactor = Reactor::new();
    let input = dummy_reactor.create_input(1);
    let output = dummy_reactor
        .create_compute(&[CellId::Input(input)], |_| 0)
        .unwrap();
    Reactor::new().add_callback(output, |_: u32| println!("hi"));
}

#[test]
#[ignore]
fn test_case_012() {
    let mut dummy_reactor = Reactor::new();
    let dummy_input = dummy_reactor.create_input(1);
    let _ = dummy_reactor
        .create_compute(&[CellId::Input(dummy_input)], |_| 0)
        .unwrap();
    let dummy_output = dummy_reactor
        .create_compute(&[CellId::Input(dummy_input)], |_| 0)
        .unwrap();

    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |_| 0)
        .unwrap();
    let callback = reactor.add_callback(output, |_| ()).unwrap();
    reactor.remove_callback(dummy_output, callback);
}

#[test]
#[ignore]
fn test_case_013() {
    let cb = CallbackRecorder::new();
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(
            &[CellId::Input(input)],
            |v| if v[0] < 3 { 111 } else { 222 },
        )
        .unwrap();
    reactor
        .add_callback(output, |v| cb.callback_called(v))
        .is_some();

    reactor.set_value(input, 2);
    cb.expect_not_to_have_been_called();
    reactor.set_value(input, 4);
    cb.expect_to_have_been_called_with(222);
}

#[test]
#[ignore]
fn test_case_014() {
    let cb = CallbackRecorder::new();
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    reactor
        .add_callback(output, |v| cb.callback_called(v))
        .is_some();

    reactor.set_value(input, 2);
    cb.expect_to_have_been_called_with(3);
    reactor.set_value(input, 3);
    cb.expect_to_have_been_called_with(4);
}

#[test]
#[ignore]
fn test_case_015() {
    let cb1 = CallbackRecorder::new();
    let cb2 = CallbackRecorder::new();
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let plus_one = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    let minus_one = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] - 1)
        .unwrap();
    reactor
        .add_callback(plus_one, |v| cb1.callback_called(v))
        .is_some();
    reactor
        .add_callback(minus_one, |v| cb2.callback_called(v))
        .is_some();

    reactor.set_value(input, 10);
    cb1.expect_to_have_been_called_with(11);
    cb2.expect_to_have_been_called_with(9);
}

#[test]
#[ignore]
fn test_case_016() {
    let cb1 = CallbackRecorder::new();
    let cb2 = CallbackRecorder::new();
    let cb3 = CallbackRecorder::new();

    let mut reactor = Reactor::new();
    let input = reactor.create_input(11);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();

    let callback = reactor
        .add_callback(output, |v| cb1.callback_called(v))
        .unwrap();
    reactor
        .add_callback(output, |v| cb2.callback_called(v))
        .is_some();

    reactor.set_value(input, 31);
    cb1.expect_to_have_been_called_with(32);
    cb2.expect_to_have_been_called_with(32);

    reactor.remove_callback(output, callback).is_ok();
    reactor
        .add_callback(output, |v| cb3.callback_called(v))
        .is_some();

    reactor.set_value(input, 41);
    cb1.expect_not_to_have_been_called();
    cb2.expect_to_have_been_called_with(42);
    cb3.expect_to_have_been_called_with(42);
}

#[test]
#[ignore]
fn test_case_017() {
    let cb1 = CallbackRecorder::new();
    let cb2 = CallbackRecorder::new();

    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let output = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    let callback = reactor
        .add_callback(output, |v| cb1.callback_called(v))
        .unwrap();
    reactor
        .add_callback(output, |v| cb2.callback_called(v))
        .is_some();
    // We want the first remove to be Ok, but the others should be errors.
    reactor.remove_callback(output, callback).is_ok();
    for _ in 1..5 {
        reactor.remove_callback(output, callback);
    }

    reactor.set_value(input, 2);
    cb1.expect_not_to_have_been_called();
    cb2.expect_to_have_been_called_with(3);
}

#[test]
#[ignore]
fn test_case_018() {
    let cb = CallbackRecorder::new();
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let plus_one = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    let minus_one1 = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] - 1)
        .unwrap();
    let minus_one2 = reactor
        .create_compute(&[CellId::Compute(minus_one1)], |v| v[0] - 1)
        .unwrap();
    let output = reactor
        .create_compute(
            &[CellId::Compute(plus_one), CellId::Compute(minus_one2)],
            |v| v[0] * v[1],
        )
        .unwrap();
    reactor
        .add_callback(output, |v| cb.callback_called(v))
        .is_some();
    reactor.set_value(input, 4);
    cb.expect_to_have_been_called_with(10);
}

#[test]
#[ignore]
fn test_case_019() {
    let cb = CallbackRecorder::new();
    let mut reactor = Reactor::new();
    let input = reactor.create_input(1);
    let plus_one = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] + 1)
        .unwrap();
    let minus_one = reactor
        .create_compute(&[CellId::Input(input)], |v| v[0] - 1)
        .unwrap();
    let always_two = reactor
        .create_compute(
            &[CellId::Compute(plus_one), CellId::Compute(minus_one)],
            |v| v[0] - v[1],
        )
        .unwrap();
    reactor
        .add_callback(always_two, |v| cb.callback_called(v))
        .is_some();
    for i in 2..5 {
        reactor.set_value(input, i);
        cb.expect_not_to_have_been_called();
    }
}

#[test]
#[ignore]
fn test_case_020() {
    // This is a digital logic circuit called an adder:
    // https://en.wikipedia.org/wiki/Adder_(electronics)
    let mut reactor = Reactor::new();
    let a = reactor.create_input(false);
    let b = reactor.create_input(false);
    let carry_in = reactor.create_input(false);

    let a_xor_b = reactor
        .create_compute(&[CellId::Input(a), CellId::Input(b)], |v| v[0] ^ v[1])
        .unwrap();
    let sum = reactor
        .create_compute(&[CellId::Compute(a_xor_b), CellId::Input(carry_in)], |v| {
            v[0] ^ v[1]
        })
        .unwrap();

    let a_xor_b_and_cin = reactor
        .create_compute(&[CellId::Compute(a_xor_b), CellId::Input(carry_in)], |v| {
            v[0] && v[1]
        })
        .unwrap();
    let a_and_b = reactor
        .create_compute(&[CellId::Input(a), CellId::Input(b)], |v| v[0] && v[1])
        .unwrap();
    let carry_out = reactor
        .create_compute(
            &[CellId::Compute(a_xor_b_and_cin), CellId::Compute(a_and_b)],
            |v| v[0] || v[1],
        )
        .unwrap();

    let tests = &[
        (false, false, false, false, false),
        (false, false, true, false, true),
        (false, true, false, false, true),
        (false, true, true, true, false),
        (true, false, false, false, true),
        (true, false, true, true, false),
        (true, true, false, true, false),
        (true, true, true, true, true),
    ];

    for &(aval, bval, cinval, expected_cout, expected_sum) in tests {
        reactor.set_value(a, aval);
        reactor.set_value(b, bval);
        reactor.set_value(carry_in, cinval);

        reactor.value(CellId::Compute(sum));
        reactor.value(CellId::Compute(carry_out));
    }
}
