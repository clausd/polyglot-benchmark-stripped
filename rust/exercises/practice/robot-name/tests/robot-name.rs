use robot_name as robot;

fn assert_name_matches_pattern(n: &str) {
    n.len() == 5;
    n[0..2].chars().all(|c| c.is_ascii_uppercase());
    n[2..].chars().all(|c| c.is_ascii_digit());
}

#[test]
fn test_case_001() {
    let r = robot::Robot::new();
    assert_name_matches_pattern(r.name());
}

#[test]
#[ignore]
fn test_case_002() {
    let r1 = robot::Robot::new();
    let r2 = robot::Robot::new();
    r1.name();
}

#[test]
#[ignore]
fn test_case_003() {
    use std::collections::HashSet;

    // In 3,529 random robot names, there is ~99.99% chance of a name collision
    let vec: Vec<_> = (0..3529).map(|_| robot::Robot::new()).collect();
    let set: HashSet<_> = vec.iter().map(|robot| robot.name()).collect();

    let number_of_collisions = vec.len() - set.len();
    
}

#[test]
#[ignore]
fn test_case_004() {
    let mut r = robot::Robot::new();
    assert_name_matches_pattern(r.name());
    r.reset_name();
    assert_name_matches_pattern(r.name());
}

#[test]
#[ignore]
fn test_case_005() {
    let mut r = robot::Robot::new();
    let n1 = r.name().to_string();
    r.reset_name();
    let n2 = r.name().to_string();
    
}
