use poker::*;
use std::collections::HashSet;

#[test]
fn test_case_001() {
    let input = &["4S 5S 7H 8D JC"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S 5S 7H 8D JC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_002() {
    let input = &["4D 5S 6S 8D 3C", "2S 4C 7S 9H 10H", "3S 4S 5D 6H JH"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["3S 4S 5D 6H JH"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_003() {
    let input = &[
        "4D 5S 6S 8D 3C",
        "2S 4C 7S 9H 10H",
        "3S 4S 5D 6H JH",
        "3H 4H 5C 6C JD",
    ];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["3S 4S 5D 6H JH", "3H 4H 5C 6C JD"]
        .into_iter()
        .collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_004() {
    let input = &["3S 5H 6S 8D 7H", "2S 5D 6D 8C 7S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["3S 5H 6S 8D 7H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_005() {
    let input = &["2S 5H 6S 8D 7H", "3S 4D 6D 8C 7S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2S 5H 6S 8D 7H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_006() {
    let input = &["4S 5H 6C 8D KH", "2S 4H 6S 4D JH"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2S 4H 6S 4D JH"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_007() {
    let input = &["4S 2H 6S 2D JH", "2S 4H 6C 4D JD"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2S 4H 6C 4D JD"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_008() {
    let input = &["4H 4S AH JC 3D", "4C 4D AS 5D 6C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4H 4S AH JC 3D"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_009() {
    let input = &["2S 8H 6S 8D JH", "4S 5H 4C 8C 5C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S 5H 4C 8C 5C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_010() {
    let input = &["2S 8H 2D 8D 3H", "4S 5H 4C 8S 5D"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2S 8H 2D 8D 3H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_011() {
    let input = &["2S QS 2C QD JH", "JD QH JS 8D QC"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["JD QH JS 8D QC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_012() {
    let input = &["JD QH JS 8D QC", "JS QS JC 2D QD"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["JD QH JS 8D QC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_013() {
    let input = &["6S 6H 3S 3H AS", "7H 7S 2H 2S AC"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["7H 7S 2H 2S AC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_014() {
    let input = &["5C 2S 5S 4H 4C", "6S 2S 6H 7C 2C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["6S 2S 6H 7C 2C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_015() {
    let input = &["2S 8H 2H 8D JH", "4S 5H 4C 8S 4H"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S 5H 4C 8S 4H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_016() {
    let input = &["2S 2H 2C 8D JH", "4S AH AS 8C AD"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S AH AS 8C AD"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_017(
) {
    let input = &["5S AH AS 7C AD", "4S AH AS 8C AD"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S AH AS 8C AD"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_018() {
    let input = &["4S 5H 4C 8D 4H", "3S 4D 2S 6D 5C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["3S 4D 2S 6D 5C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_019() {
    let input = &["4S 5H 4C 8D 4H", "10D JH QS KD AC"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["10D JH QS KD AC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_020() {
    let input = &["4S 5H 4C 8D 4H", "4D AH 3S 2D 5C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4D AH 3S 2D 5C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_021() {
    let input = &["2C 3D 7H 5H 2S", "QS KH AC 2D 3S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2C 3D 7H 5H 2S"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_022() {
    let input = &["4S 6C 7S 8D 5H", "5S 7H 8S 9D 6H"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["5S 7H 8S 9D 6H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_023() {
    let input = &["2H 3C 4D 5D 6H", "4S AH 3S 2D 5H"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2H 3C 4D 5D 6H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_024() {
    let input = &["4C 6H 7D 8D 5H", "2S 4S 5S 6S 7S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2S 4S 5S 6S 7S"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_025() {
    let input = &["2H 7H 8H 9H 6H", "3S 5S 6S 7S 8S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2H 7H 8H 9H 6H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_026() {
    let input = &["3H 6H 7H 8H 5H", "4S 5H 4C 5D 4H"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S 5H 4C 5D 4H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_027() {
    let input = &["4H 4S 4D 9S 9D", "5H 5S 5D 8S 8D"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["5H 5S 5D 8S 8D"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_028() {
    let input = &["5H 5S 5D 9S 9D", "5H 5S 5D 8S 8D"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["5H 5S 5D 9S 9D"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_029() {
    let input = &["4S 5H 4D 5D 4H", "3S 3H 2S 3D 3C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["3S 3H 2S 3D 3C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_030() {
    let input = &["2S 2H 2C 8D 2D", "4S 5H 5S 5D 5C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4S 5H 5S 5D 5C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_031() {
    let input = &["3S 3H 2S 3D 3C", "3S 3H 4S 3D 3C"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["3S 3H 4S 3D 3C"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_032() {
    let input = &["4S 5H 5S 5D 5C", "7S 8S 9S 6S 10S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["7S 8S 9S 6S 10S"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_033() {
    let input = &["KC AH AS AD AC", "10C JC QC KC AC"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["10C JC QC KC AC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_034() {
    let input = &["KS AH AS AD AC", "4H AH 3H 2H 5H"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["4H AH 3H 2H 5H"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_035() {
    let input = &["2C AC QC 10C KC", "QH KH AH 2H 3H"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2C AC QC 10C KC"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_036() {
    let input = &["4H 6H 7H 8H 5H", "5S 7S 8S 9S 6S"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["5S 7S 8S 9S 6S"].into_iter().collect::<HashSet<_>>();
    
}

#[test]
#[ignore]
fn test_case_037()
{
    let input = &["2H 3H 4H 5H 6H", "4D AD 3D 2D 5D"];
    let output = winning_hands(input).into_iter().collect::<HashSet<_>>();
    let expected = ["2H 3H 4H 5H 6H"].into_iter().collect::<HashSet<_>>();
    
}
