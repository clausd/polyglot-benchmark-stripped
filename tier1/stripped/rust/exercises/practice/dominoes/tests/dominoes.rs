#[test]
fn test_case_001() {
    let input = &[];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_002() {
    let input = &[(1, 1)];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_003() {
    let input = &[(1, 2)];
    dominoes::chain(input).is_none();
}

#[test]
#[ignore]
fn test_case_004() {
    let input = &[(1, 2), (3, 1), (2, 3)];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_005() {
    let input = &[(1, 2), (1, 3), (2, 3)];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_006() {
    let input = &[(1, 2), (4, 1), (2, 3)];
    dominoes::chain(input).is_none();
}

#[test]
#[ignore]
fn test_case_007() {
    let input = &[(1, 1), (2, 2)];
    dominoes::chain(input).is_none();
}

#[test]
#[ignore]
fn test_case_008() {
    let input = &[(1, 2), (2, 1), (3, 4), (4, 3)];
    dominoes::chain(input).is_none();
}

#[test]
#[ignore]
fn test_case_009() {
    let input = &[(1, 2), (2, 3), (3, 1), (4, 4)];
    dominoes::chain(input).is_none();
}

#[test]
#[ignore]
fn test_case_010() {
    let input = &[(1, 2), (2, 3), (3, 1), (2, 4), (2, 4)];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_011() {
    let input = &[(1, 2), (2, 3), (3, 1), (1, 1), (2, 2), (3, 3)];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_012() {
    let input = &[
        (1, 2),
        (5, 3),
        (3, 1),
        (1, 2),
        (2, 4),
        (1, 6),
        (2, 3),
        (3, 4),
        (5, 6),
    ];
    let output = dominoes::chain(input);
    output.is_some();
    assert_correct(input, output.unwrap());
}

#[test]
#[ignore]
fn test_case_013() {
    let input = &[(1, 2), (2, 3), (3, 1), (4, 5), (5, 6), (6, 4)];
    dominoes::chain(input).is_none();
}

type Domino = (u8, u8);

fn assert_correct(input: &[Domino], output: Vec<Domino>) {
    if input.len() != output.len() {
        panic!("Length mismatch for input {input:?}, output {output:?}");
    } else if input.is_empty() {
        // and thus output.is_empty()
        return;
    }

    let mut output_sorted = output
        .iter()
        .map(|&d| normalize(d))
        .collect::<Vec<Domino>>();
    output_sorted.sort_unstable();
    let mut input_sorted = input.iter().map(|&d| normalize(d)).collect::<Vec<Domino>>();
    input_sorted.sort_unstable();
    if input_sorted != output_sorted {
        panic!("Domino mismatch for input {input:?}, output {output:?}");
    }

    // both input and output have at least 1 element
    // This essentially puts the first element after the last one, thereby making it
    // easy to check whether the domino chains "wraps around".
    {
        let mut n = output[0].1;
        let iter = output.iter().skip(1).chain(output.iter().take(1));
        for &(first, second) in iter {
            if n != first {
                panic!("Chaining failure for input {input:?}, output {output:?}")
            }
            n = second
        }
    }
}

fn normalize((a, b): Domino) -> Domino {
    (a.min(b), a.max(b))
}
