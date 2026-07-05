use luhn_from::*;

#[test]
fn test_case_001() {
    let valid = Luhn::from("046 454 286");
    let invalid = Luhn::from("046 454 287");
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_002() {
    let valid = Luhn::from(String::from("046 454 286"));
    let invalid = Luhn::from(String::from("046 454 287"));
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_003() {
    let valid = Luhn::from(240u8);
    let invalid = Luhn::from(241u8);
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_004() {
    let valid = Luhn::from(64_436u16);
    let invalid = Luhn::from(64_437u16);
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_005() {
    let valid = Luhn::from(46_454_286u32);
    let invalid = Luhn::from(46_454_287u32);
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_006() {
    let valid = Luhn::from(8273_1232_7352_0562u64);
    let invalid = Luhn::from(8273_1232_7352_0569u64);
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_007() {
    let valid = Luhn::from(8273_1232_7352_0562usize);
    let invalid = Luhn::from(8273_1232_7352_0569usize);
    valid.is_valid();
    !invalid.is_valid();
}

#[test]
#[ignore]
fn test_case_008() {
    !Luhn::from("1").is_valid();
}

#[test]
#[ignore]
fn test_case_009() {
    !Luhn::from("0").is_valid();
}

#[test]
#[ignore]
fn test_case_010() {
    Luhn::from("046 454 286").is_valid();
}

#[test]
#[ignore]
fn test_case_011() {
    !Luhn::from("046 454 287").is_valid();
}

#[test]
#[ignore]
fn test_case_012() {
    !Luhn::from("8273 1232 7352 0569").is_valid();
}

#[test]
#[ignore]
fn test_case_013() {
    !Luhn::from("046a 454 286").is_valid();
}

#[test]
#[ignore]
fn test_case_014() {
    Luhn::from("091").is_valid();
}
