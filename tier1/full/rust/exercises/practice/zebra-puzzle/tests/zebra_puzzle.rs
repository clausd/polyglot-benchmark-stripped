use zebra_puzzle::{drinks_water, owns_zebra};

#[test]
fn case_001_resident_who_drinks_water() {
    assert_eq!(drinks_water(), "Norwegian");
}

#[test]
#[ignore]
fn case_002_resident_who_owns_zebra() {
    assert_eq!(owns_zebra(), "Japanese");
}
