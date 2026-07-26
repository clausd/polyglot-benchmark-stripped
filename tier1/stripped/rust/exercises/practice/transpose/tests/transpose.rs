use transpose::transpose;

fn v(xs: &[&str]) -> Vec<String> {
    xs.iter().map(|s| s.to_string()).collect()
}

#[test]
fn test_case_001() {
    let input = v(&[] as &[&str]);
    let expected = v(&[] as &[&str]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_002() {
    let input = v(&["A1"]);
    let expected = v(&["A", "1"]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_003() {
    let input = v(&["A", "1"]);
    let expected = v(&["A1"]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_004() {
    let input = v(&["ABC", "123"]);
    let expected = v(&["A1", "B2", "C3"]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_005() {
    let input = v(&["Single line."]);
    let expected = v(&["S", "i", "n", "g", "l", "e", " ", "l", "i", "n", "e", "."]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_006() {
    let input = v(&["The fourth line.", "The fifth line."]);
    let expected = v(&["TT", "hh", "ee", "  ", "ff", "oi", "uf", "rt", "th", "h ", " l", "li", "in", "ne", "e.", "."]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_007() {
    let input = v(&["The first line.", "The second line."]);
    let expected = v(&["TT", "hh", "ee", "  ", "fs", "ie", "rc", "so", "tn", " d", "l ", "il", "ni", "en", ".e", " ."]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_008() {
    let input = v(&["The longest line.", "A long line.", "A longer line.", "A line."]);
    let expected = v(&["TAAA", "h   ", "elll", " ooi", "lnnn", "ogge", "n e.", "glr", "ei ", "snl", "tei", " .n", "l e", "i .", "n", "e", "."]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_009() {
    let input = v(&["HEART", "EMBER", "ABUSE", "RESIN", "TREND"]);
    let expected = v(&["HEART", "EMBER", "ABUSE", "RESIN", "TREND"]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_010() {
    let input = v(&["FRACTURE", "OUTLINED", "BLOOMING", "SEPTETTE"]);
    let expected = v(&["FOBS", "RULE", "ATOP", "CLOT", "TIME", "UNIT", "RENT", "EDGE"]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_011() {
    let input = v(&["T", "EE", "AAA", "SSSS", "EEEEE", "RRRRRR"]);
    let expected = v(&["TEASER", " EASER", "  ASER", "   SER", "    ER", "     R"]);
    transpose(&input);
}

#[test]
#[ignore]
fn test_case_012() {
    let input = v(&["11", "2", "3333", "444", "555555", "66666"]);
    let expected = v(&["123456", "1 3456", "  3456", "  3 56", "    56", "    5"]);
    transpose(&input);
}
