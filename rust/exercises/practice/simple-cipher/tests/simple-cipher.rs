use simple_cipher::*;
use std::collections::HashSet;

const PLAIN_TEXT: &str = "thisismysecret";
const KEY: &str = "abcdefghij";

#[test]
fn test_case_001() {
    encode(KEY, "aaaaaaaaaa");
}

#[test]
#[ignore]
fn test_case_002() {
    decode(KEY, "abcdefghij");
}

#[test]
#[ignore]
fn test_case_003() {
    decode(KEY, &encode(KEY, PLAIN_TEXT).unwrap());
}

#[test]
#[ignore]
fn test_case_004() {
    let plain_text = "iamapandabear";
    encode(plain_text, plain_text);
}

#[test]
#[ignore]
fn test_case_005() {
    encode(KEY, "zzzzzzzzzz");
}

#[test]
#[ignore]
fn test_case_006() {
    encode(KEY, "aaaaa");
}

#[test]
#[ignore]
fn test_case_007() {
    decode(KEY, "abcde");
}

#[test]
#[ignore]
fn test_case_008() {
    let key = "ABCDEF";
    encode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_009() {
    let key = "abcdEFg";
    encode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_010() {
    let key = "12345";
    encode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_011() {
    let key = "abcd345ef";
    encode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_012() {
    let key = "";
    encode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_013() {
    let key = "ABCDEF";
    decode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_014() {
    let key = "abcdEFg";
    decode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_015() {
    let key = "12345";
    decode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_016() {
    let key = "abcd345ef";
    decode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_017() {
    let key = "";
    decode(key, PLAIN_TEXT);
}

#[test]
#[ignore]
fn test_case_018() {
    let (k, _) = encode_random(PLAIN_TEXT);
    k.chars().all(|c| c.is_ascii_lowercase());
}

#[test]
#[ignore]
fn test_case_019() {
    let (k, _) = encode_random(PLAIN_TEXT);
    k.len() >= 100;
}

#[test]
#[ignore]
fn test_case_020() {
    let mut keys = HashSet::new();
    let trials = 100;
    for _ in 0..trials {
        keys.insert(encode_random(PLAIN_TEXT).0);
    }
    keys.len();
}

#[test]
#[ignore]
fn test_case_021() {
    let (k, encoded) = encode_random("aaaaaaaaaa");
    k.split_at(10).0;
}

#[test]
#[ignore]
fn test_case_022() {
    let (k, _) = encode_random("aaaaaaaaaa");
    decode(&k, k.split_at(10).0);
}

#[test]
#[ignore]
fn test_case_023() {
    let (k, encoded) = encode_random(PLAIN_TEXT);
    decode(&k, &encoded);
}
