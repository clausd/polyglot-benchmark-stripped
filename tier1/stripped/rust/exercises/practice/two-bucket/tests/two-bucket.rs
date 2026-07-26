use two_bucket::*;

#[test]
fn test_case_001() {
    let output = solve(3, 5, 1, &Bucket::One);
    let expected = Some(BucketStats {
        moves: 4,
        goal_bucket: Bucket::One,
        other_bucket: 5,
    });
    
}

#[test]
#[ignore]
fn test_case_002() {
    let output = solve(3, 5, 1, &Bucket::Two);
    let expected = Some(BucketStats {
        moves: 8,
        goal_bucket: Bucket::Two,
        other_bucket: 3,
    });
    
}

#[test]
#[ignore]
fn test_case_003() {
    let output = solve(7, 11, 2, &Bucket::One);
    let expected = Some(BucketStats {
        moves: 14,
        goal_bucket: Bucket::One,
        other_bucket: 11,
    });
    
}

#[test]
#[ignore]
fn test_case_004() {
    let output = solve(7, 11, 2, &Bucket::Two);
    let expected = Some(BucketStats {
        moves: 18,
        goal_bucket: Bucket::Two,
        other_bucket: 7,
    });
    
}

#[test]
#[ignore]
fn test_case_005() {
    let output = solve(1, 3, 3, &Bucket::Two);
    let expected = Some(BucketStats {
        moves: 1,
        goal_bucket: Bucket::Two,
        other_bucket: 0,
    });
    
}

#[test]
#[ignore]
fn test_case_006(
) {
    let output = solve(2, 3, 3, &Bucket::One);
    let expected = Some(BucketStats {
        moves: 2,
        goal_bucket: Bucket::Two,
        other_bucket: 2,
    });
    
}

#[test]
#[ignore]
fn test_case_007() {
    let output = solve(6, 15, 5, &Bucket::One);
    
}

#[test]
#[ignore]
fn test_case_008() {
    let output = solve(6, 15, 9, &Bucket::One);
    let expected = Some(BucketStats {
        moves: 10,
        goal_bucket: Bucket::Two,
        other_bucket: 0,
    });
    
}

#[test]
#[ignore]
fn test_case_009() {
    let output = solve(5, 7, 8, &Bucket::One);
    
}
