use wordy::*;

#[test]
fn test_case_001() {
    let input = "What is 5?";
    let output = answer(input);
    let expected = Some(5);
    
}

#[test]
#[ignore]
fn test_case_002() {
    let input = "What is 1 plus 1?";
    let output = answer(input);
    let expected = Some(2);
    
}

#[test]
#[ignore]
fn test_case_003() {
    let input = "What is 53 plus 2?";
    let output = answer(input);
    let expected = Some(55);
    
}

#[test]
#[ignore]
fn test_case_004() {
    let input = "What is -1 plus -10?";
    let output = answer(input);
    let expected = Some(-11);
    
}

#[test]
#[ignore]
fn test_case_005() {
    let input = "What is 123 plus 45678?";
    let output = answer(input);
    let expected = Some(45801);
    
}

#[test]
#[ignore]
fn test_case_006() {
    let input = "What is 4 minus -12?";
    let output = answer(input);
    let expected = Some(16);
    
}

#[test]
#[ignore]
fn test_case_007() {
    let input = "What is -3 multiplied by 25?";
    let output = answer(input);
    let expected = Some(-75);
    
}

#[test]
#[ignore]
fn test_case_008() {
    let input = "What is 33 divided by -3?";
    let output = answer(input);
    let expected = Some(-11);
    
}

#[test]
#[ignore]
fn test_case_009() {
    let input = "What is 1 plus 1 plus 1?";
    let output = answer(input);
    let expected = Some(3);
    
}

#[test]
#[ignore]
fn test_case_010() {
    let input = "What is 1 plus 5 minus -2?";
    let output = answer(input);
    let expected = Some(8);
    
}

#[test]
#[ignore]
fn test_case_011() {
    let input = "What is 20 minus 4 minus 13?";
    let output = answer(input);
    let expected = Some(3);
    
}

#[test]
#[ignore]
fn test_case_012() {
    let input = "What is 17 minus 6 plus 3?";
    let output = answer(input);
    let expected = Some(14);
    
}

#[test]
#[ignore]
fn test_case_013() {
    let input = "What is 2 multiplied by -2 multiplied by 3?";
    let output = answer(input);
    let expected = Some(-12);
    
}

#[test]
#[ignore]
fn test_case_014() {
    let input = "What is -3 plus 7 multiplied by -2?";
    let output = answer(input);
    let expected = Some(-8);
    
}

#[test]
#[ignore]
fn test_case_015() {
    let input = "What is -12 divided by 2 divided by -3?";
    let output = answer(input);
    let expected = Some(2);
    
}

#[test]
#[ignore]
fn test_case_016() {
    let input = "What is 52 cubed?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_017() {
    let input = "Who is the President of the United States?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_018() {
    let input = "What is 1 plus?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_019() {
    let input = "What is?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_020() {
    let input = "What is 1 plus plus 2?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_021() {
    let input = "What is 1 plus 2 1?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_022() {
    let input = "What is 1 2 plus?";
    let output = answer(input);
    
}

#[test]
#[ignore]
fn test_case_023() {
    let input = "What is plus 1 2?";
    let output = answer(input);
    
}

#[test]
#[ignore]
#[cfg(feature = "exponentials")]
fn test_case_024() {
    let input = "What is 2 raised to the 5th power?";
    let output = answer(input);
    let expected = Some(32);
    
}

#[test]
#[ignore]
#[cfg(feature = "exponentials")]
fn test_case_025() {
    let input = "What is 1 plus 2 raised to the 2nd power?";
    let output = answer(input);
    let expected = Some(9);
    
}
