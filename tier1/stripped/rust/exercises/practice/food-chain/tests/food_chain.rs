use food_chain::recite;

fn v(xs: &[&str]) -> String {
    xs.iter().map(|s| s.to_string()).collect::<Vec<_>>().join("\n")
}

#[test]
fn test_case_001() {
    recite(1, 1);
}

#[test]
#[ignore]
fn test_case_002() {
    recite(2, 2);
}

#[test]
#[ignore]
fn test_case_003() {
    recite(3, 3);
}

#[test]
#[ignore]
fn test_case_004() {
    recite(4, 4);
}

#[test]
#[ignore]
fn test_case_005() {
    recite(5, 5);
}

#[test]
#[ignore]
fn test_case_006() {
    recite(6, 6);
}

#[test]
#[ignore]
fn test_case_007() {
    recite(7, 7);
}

#[test]
#[ignore]
fn test_case_008() {
    recite(8, 8);
}

#[test]
#[ignore]
fn test_case_009() {
    recite(1, 3);
}

#[test]
#[ignore]
fn test_case_010() {
    recite(1, 8);
}
