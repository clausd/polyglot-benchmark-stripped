use transpose::transpose;

fn v(xs: &[&str]) -> Vec<String> {
    xs.iter().map(|s| s.to_string()).collect()
}

#[test]
fn case_001_empty_string() {
    let input = v(&[] as &[&str]);
    let expected = v(&[] as &[&str]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_002_two_characters_in_a_row() {
    let input = v(&["A1"]);
    let expected = v(&["A", "1"]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_003_two_characters_in_a_column() {
    let input = v(&["A", "1"]);
    let expected = v(&["A1"]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_004_simple() {
    let input = v(&["ABC", "123"]);
    let expected = v(&["A1", "B2", "C3"]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_005_single_line() {
    let input = v(&["Single line."]);
    let expected = v(&["S", "i", "n", "g", "l", "e", " ", "l", "i", "n", "e", "."]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_006_first_line_longer_than_second_line() {
    let input = v(&["The fourth line.", "The fifth line."]);
    let expected = v(&["TT", "hh", "ee", "  ", "ff", "oi", "uf", "rt", "th", "h ", " l", "li", "in", "ne", "e.", "."]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_007_second_line_longer_than_first_line() {
    let input = v(&["The first line.", "The second line."]);
    let expected = v(&["TT", "hh", "ee", "  ", "fs", "ie", "rc", "so", "tn", " d", "l ", "il", "ni", "en", ".e", " ."]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_008_mixed_line_length() {
    let input = v(&["The longest line.", "A long line.", "A longer line.", "A line."]);
    let expected = v(&["TAAA", "h   ", "elll", " ooi", "lnnn", "ogge", "n e.", "glr", "ei ", "snl", "tei", " .n", "l e", "i .", "n", "e", "."]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_009_square() {
    let input = v(&["HEART", "EMBER", "ABUSE", "RESIN", "TREND"]);
    let expected = v(&["HEART", "EMBER", "ABUSE", "RESIN", "TREND"]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_010_rectangle() {
    let input = v(&["FRACTURE", "OUTLINED", "BLOOMING", "SEPTETTE"]);
    let expected = v(&["FOBS", "RULE", "ATOP", "CLOT", "TIME", "UNIT", "RENT", "EDGE"]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_011_triangle() {
    let input = v(&["T", "EE", "AAA", "SSSS", "EEEEE", "RRRRRR"]);
    let expected = v(&["TEASER", " EASER", "  ASER", "   SER", "    ER", "     R"]);
    assert_eq!(transpose(&input), expected);
}

#[test]
#[ignore]
fn case_012_jagged_triangle() {
    let input = v(&["11", "2", "3333", "444", "555555", "66666"]);
    let expected = v(&["123456", "1 3456", "  3456", "  3 56", "    56", "    5"]);
    assert_eq!(transpose(&input), expected);
}
