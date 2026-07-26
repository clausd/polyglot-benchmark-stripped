use phone_number::*;

#[test]
fn test_case_001() {
    let input = "(223) 456-7890";
    let output = number(input);
    let expected = Some("2234567890".into());
    
}

#[test]
#[ignore]
fn test_case_002() {
    let input = "223.456.7890";
    let output = number(input);
    let expected = Some("2234567890".into());
    
}

#[test]
#[ignore]
fn test_case_003() {
    let input = "223 456   7890   ";
    let output = number(input);
    let expected = Some("2234567890".into());
    
}

#[test]
#[ignore]
fn test_case_004() {
    let input = "123456789";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_005() {
    let input = "22234567890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_006() {
    let input = "12234567890";
    let output = number(input);
    let expected = Some("2234567890".into());
    
}

#[test]
#[ignore]
fn test_case_007() {
    let input = "+1 (223) 456-7890";
    let output = number(input);
    let expected = Some("2234567890".into());
    
}

#[test]
#[ignore]
fn test_case_008() {
    let input = "321234567890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_009() {
    let input = "523-abc-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_010() {
    let input = "523-@:!-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_011() {
    let input = "(023) 456-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_012() {
    let input = "(123) 456-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_013() {
    let input = "(223) 056-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_014() {
    let input = "(223) 156-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_015() {
    let input = "1 (023) 456-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_016() {
    let input = "1 (123) 456-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_017() {
    let input = "1 (223) 056-7890";
    let output = number(input);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_018() {
    let input = "1 (223) 156-7890";
    let output = number(input);
    output.is_none();
}
