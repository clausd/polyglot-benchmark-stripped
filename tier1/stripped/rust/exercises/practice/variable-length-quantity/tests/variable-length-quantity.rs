use variable_length_quantity as vlq;

#[test]
fn test_case_001() {
    let input = &[0];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_002() {
    let input = &[64];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_003() {
    let input = &[127];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_004() {
    let input = &[128];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_005() {
    let input = &[8_192];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_006() {
    let input = &[16_383];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_007() {
    let input = &[16_384];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_008() {
    let input = &[1_048_576];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_009() {
    let input = &[2_097_151];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_010() {
    let input = &[2_097_152];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_011() {
    let input = &[134_217_728];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_012() {
    let input = &[268_435_455];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_013() {
    let input = &[268_435_456];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_014() {
    let input = &[4_278_190_080];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_015() {
    let input = &[4_294_967_295];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_016() {
    let input = &[64, 127];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_017() {
    let input = &[16_384, 1_193_046];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_018() {
    let input = &[8_192, 1_193_046, 268_435_455, 0, 16_383, 16_384];
    let output = vlq::to_bytes(input);
    
}

#[test]
#[ignore]
fn test_case_019() {
    let input = &[0x7f];
    let output = vlq::from_bytes(input);
    let expected = Ok(vec![127]);
    
}

#[test]
#[ignore]
fn test_case_020() {
    let input = &[0xc0, 0x0];
    let output = vlq::from_bytes(input);
    let expected = Ok(vec![8_192]);
    
}

#[test]
#[ignore]
fn test_case_021() {
    let input = &[0xff, 0xff, 0x7f];
    let output = vlq::from_bytes(input);
    let expected = Ok(vec![2_097_151]);
    
}

#[test]
#[ignore]
fn test_case_022() {
    let input = &[0x81, 0x80, 0x80, 0x0];
    let output = vlq::from_bytes(input);
    let expected = Ok(vec![2_097_152]);
    
}

#[test]
#[ignore]
fn test_case_023() {
    let input = &[0x8f, 0xff, 0xff, 0xff, 0x7f];
    let output = vlq::from_bytes(input);
    let expected = Ok(vec![4_294_967_295]);
    
}

#[test]
#[ignore]
fn test_case_024() {
    let input = &[0xff];
    let output = vlq::from_bytes(input);
    let expected = Err(vlq::Error::IncompleteNumber);
    
}

#[test]
#[ignore]
fn test_case_025() {
    let input = &[0x80];
    let output = vlq::from_bytes(input);
    let expected = Err(vlq::Error::IncompleteNumber);
    
}

#[test]
#[ignore]
fn test_case_026() {
    let input = &[
        0xc0, 0x0, 0xc8, 0xe8, 0x56, 0xff, 0xff, 0xff, 0x7f, 0x0, 0xff, 0x7f, 0x81, 0x80, 0x0,
    ];
    let output = vlq::from_bytes(input);
    let expected = Ok(vec![8_192, 1_193_046, 268_435_455, 0, 16_383, 16_384]);
    
}
