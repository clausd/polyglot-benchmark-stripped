use decimal::Decimal;

/// Create a Decimal from a string literal
///
/// Use only when you _know_ that your value is valid.
fn decimal(input: &str) -> Decimal {
    Decimal::try_from(input).expect("That was supposed to be a valid value")
}

/// Some big and precise values we can use for testing. [0] + [1] == [2]
const BIGS: [&str; 3] = [
    "100000000000000000000000000000000000000000000.00000000000000000000000000000000000000001",
    "100000000000000000000000000000000000000000000.00000000000000000000000000000000000000002",
    "200000000000000000000000000000000000000000000.00000000000000000000000000000000000000003",
];

// test simple properties of required operations
#[test]
fn test_case_001() {
    decimal("0.0") == decimal("0.0");
    decimal("1.0") == decimal("1.0");
    for big in BIGS.iter() {
        decimal(big) == decimal(big);
    }
}

#[test]
#[ignore]
fn test_case_002() {
    decimal("0.0") != decimal("1.0");
    decimal(BIGS[0]) != decimal(BIGS[1]);
}

#[test]
#[ignore]
fn test_case_003() {
    for slice_2 in BIGS.windows(2) {
        decimal(slice_2[1]) > decimal(slice_2[0]);
    }
}

#[test]
#[ignore]
fn test_case_004() {
    for slice_2 in BIGS.windows(2) {
        decimal(slice_2[0]) < decimal(slice_2[1]);
    }
}

#[test]
#[ignore]
fn test_case_005() {
    decimal("0.1") + decimal("0.2");
    decimal(BIGS[0]) + decimal(BIGS[1]);
    decimal(BIGS[1]) + decimal(BIGS[0]);
}

#[test]
#[ignore]
fn test_case_006() {
    decimal(BIGS[2]) - decimal(BIGS[1]);
    decimal(BIGS[2]) - decimal(BIGS[0]);
}

#[test]
#[ignore]
fn test_case_007() {
    for big in BIGS.iter() {
        decimal(big) * decimal("2");
    }
}

// test identities
#[test]
#[ignore]
fn test_case_008() {
    decimal("1.0") + decimal("0.0");
    decimal("0.1") + decimal("0.0");
    decimal("0.0") + decimal("1.0");
    decimal("0.0") + decimal("0.1");
}

#[test]
#[ignore]
fn test_case_009() {
    decimal("1.0") - decimal("0.0");
    decimal("0.1") - decimal("0.0");
}

#[test]
#[ignore]
fn test_case_010() {
    decimal("2.1") * decimal("1.0");
    decimal("1.0") * decimal("2.1");
}

#[test]
#[ignore]
fn test_case_011() {
    decimal("1.0") > decimal("0.0");
    decimal("0.1") > decimal("0.0");
}

#[test]
#[ignore]
fn test_case_012() {
    decimal("0.0") > decimal("-0.1");
    decimal("0.0") > decimal("-1.0");
}

#[test]
#[ignore]
fn test_case_013() {
    decimal("3.14") > decimal("3.13");
    decimal("3.14") > decimal("3.131");
    decimal("3.14") > decimal("3.1");
    decimal("3.13") < decimal("3.14");
    decimal("3.131") < decimal("3.14");
    decimal("3.1") < decimal("3.14");
}

// tests of arbitrary precision behavior
#[test]
#[ignore]
fn test_case_014() {
    decimal("0.1") + decimal("0.02");
}

#[test]
#[ignore]
fn test_case_015() {
    decimal("0") == decimal("0000000000000.0000000000000000000000");
    decimal("1") == decimal("00000000000000001.000000000000000000");
}

#[test]
#[ignore]
fn test_case_016() {
    decimal("100000000000000000000000000000000000000000000")
            + decimal("0.00000000000000000000000000000000000000001");