use word_count::*;

#[test]
fn test_case_001() {
    let input = "word";
    let mut output = word_count(input);
    let expected = [("word", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_002() {
    let input = "one of each";
    let mut output = word_count(input);
    let expected = [("one", 1), ("of", 1), ("each", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_003() {
    let input = "one fish two fish red fish blue fish";
    let mut output = word_count(input);
    let expected = [("one", 1), ("fish", 4), ("two", 1), ("red", 1), ("blue", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_004() {
    let input = "one,two,three";
    let mut output = word_count(input);
    let expected = [("one", 1), ("two", 1), ("three", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_005() {
    let input = "one,\ntwo,\nthree";
    let mut output = word_count(input);
    let expected = [("one", 1), ("two", 1), ("three", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_006() {
    let input = "car: carpet as java: javascript!!&@$%^&";
    let mut output = word_count(input);
    let expected = [
        ("car", 1),
        ("carpet", 1),
        ("as", 1),
        ("java", 1),
        ("javascript", 1),
    ];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_007() {
    let input = "testing, 1, 2 testing";
    let mut output = word_count(input);
    let expected = [("testing", 2), ("1", 1), ("2", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_008() {
    let input = "go Go GO Stop stop";
    let mut output = word_count(input);
    let expected = [("go", 3), ("stop", 2)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_009() {
    let input = "'First: don't laugh. Then: don't cry. You're getting it.'";
    let mut output = word_count(input);
    let expected = [
        ("first", 1),
        ("don't", 2),
        ("laugh", 1),
        ("then", 1),
        ("cry", 1),
        ("you're", 1),
        ("getting", 1),
        ("it", 1),
    ];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_010() {
    let input = "Joe can't tell between 'large' and large.";
    let mut output = word_count(input);
    let expected = [
        ("joe", 1),
        ("can't", 1),
        ("tell", 1),
        ("between", 1),
        ("large", 2),
        ("and", 1),
    ];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_011() {
    let input = "Joe can't tell between app, apple and a.";
    let mut output = word_count(input);
    let expected = [
        ("joe", 1),
        ("can't", 1),
        ("tell", 1),
        ("between", 1),
        ("app", 1),
        ("apple", 1),
        ("and", 1),
        ("a", 1),
    ];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_012() {
    let input = " multiple   whitespaces";
    let mut output = word_count(input);
    let expected = [("multiple", 1), ("whitespaces", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_013() {
    let input = ",\n,one,\n ,two \n 'three'";
    let mut output = word_count(input);
    let expected = [("one", 1), ("two", 1), ("three", 1)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}

#[test]
#[ignore]
fn test_case_014() {
    let input = "can, can't, 'can't'";
    let mut output = word_count(input);
    let expected = [("can", 1), ("can't", 2)];
    for (word, count) in expected {
        (word, output.remove(word).unwrap_or(0));
    }
    output.into_iter().collect::<Vec<_>>();
}
