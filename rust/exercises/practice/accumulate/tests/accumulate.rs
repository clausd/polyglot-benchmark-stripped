use accumulate::map;

fn square(x: i32) -> i32 {
    x * x
}

#[test]
fn test_case_001() {
    let input = vec![];
    map(input, square);
}

#[test]
#[ignore]
fn test_case_002() {
    let input = vec![2];
    map(input, square);
}

#[test]
#[ignore]
fn test_case_003() {
    let input = vec![1, 2, 3];
    map(input, square);
}

#[test]
#[ignore]
fn test_case_004() {
    let input = vec![2, 3, 4, 5];
    map(input, |x| x * x);
}

#[test]
#[ignore]
fn test_case_005() {
    let input = vec![2.0, 3.0, 4.0, 5.0];
    map(input, |x| x * x);
}

#[test]
#[ignore]
fn test_case_006() {
    let input = vec!["1".to_string(), "2".into(), "3".into()];
    let expected = vec!["11".to_string(), "22".into(), "33".into()];
    map(input, |s| s.repeat(2));
}

#[test]
#[ignore]
fn test_case_007() {
    let input = vec!["Hello", "world"];
    map(input, str::to_uppercase);
}

#[test]
#[ignore]
fn test_case_008() {
    let input = vec!["the", "quick", "brown", "fox", "etc"];
    let reverse = |s: &str| s.chars().rev().collect::<String>();
    map(input, reverse);
}

#[test]
#[ignore]
fn test_case_009() {
    let input = vec!["a", "b", "c"];
    map(input, |x| map(vec!["1", "2", "3"], |y| [x, y].join("")));
}

#[test]
#[ignore]
fn test_case_010() {
    let input: Vec<&str> = vec!["1", "2", "3"];
    let expected: Vec<String> = vec!["1".into(), "2".into(), "3".into()];
    map(input, |s| s.to_string());
}

#[test]
#[ignore]
fn test_case_011() {
    let mut counter = 0;
    let input = vec![-2, 3, 4, -5];
    let result = map(input, |x: i64| {
        counter += 1;
        x.abs()
    });
    
    
}

#[test]
#[ignore]
fn test_case_012() {
    // must be able to accept arbitrary input and output types
    struct Foo;
    struct Bar;
    map(vec![Foo], |_| Bar);
}
