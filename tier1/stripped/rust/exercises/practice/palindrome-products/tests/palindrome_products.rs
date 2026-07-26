use palindrome_products::*;
use std::collections::HashSet;

#[test]
fn test_case_001() {
    let output = palindrome_products(1, 9);
    output.is_some();

    let (pal, _) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_002() {
    let output = palindrome_products(1, 9);
    output.is_some();

    let (_, pal) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_003() {
    let output = palindrome_products(10, 99);
    output.is_some();

    let (pal, _) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_004() {
    let output = palindrome_products(10, 99);
    output.is_some();

    let (_, pal) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_005() {
    let output = palindrome_products(100, 999);
    output.is_some();

    let (pal, _) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_006() {
    let output = palindrome_products(100, 999);
    output.is_some();

    let (_, pal) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_007() {
    let output = palindrome_products(1000, 9999);
    output.is_some();

    let (pal, _) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_008() {
    let output = palindrome_products(1000, 9999);
    output.is_some();

    let (_, pal) = output.unwrap();
    pal.value();
    pal.into_factors();
}

#[test]
#[ignore]
fn test_case_009() {
    let output = palindrome_products(1002, 1003);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_010() {
    let output = palindrome_products(15, 15);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_011() {
    let output = palindrome_products(10000, 1);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_012() {
    let output = palindrome_products(2, 1);
    output.is_none();
}

#[test]
#[ignore]
fn test_case_013() {
    let output = palindrome_products(3215, 4000);
    output.is_some();

    let (pal, _) = output.unwrap();
    pal.value();
    pal.into_factors();
}
