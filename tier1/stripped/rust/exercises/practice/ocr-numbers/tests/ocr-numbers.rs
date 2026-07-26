use ocr_numbers as ocr;

#[test]
fn test_case_001() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "| |\n" +
                "   ";

    Err(ocr::Error::InvalidRowCount(3));
}

#[test]
#[ignore]
fn test_case_002() {
    #[rustfmt::skip]
    let input = "    \n".to_string() +
                "   |\n" +
                "   |\n" +
                "    ";

    Err(ocr::Error::InvalidColumnCount(4));
}

#[test]
#[ignore]
fn test_case_003() {
    #[rustfmt::skip]
    let input = "   \n".to_string() +
                "  _\n" +
                "  |\n" +
                "   ";

    Ok("?".to_string());
}

#[test]
#[ignore]
fn test_case_004() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "| |\n" +
                "|_|\n" +
                "   ";

    Ok("0".to_string());
}

#[test]
#[ignore]
fn test_case_005() {
    #[rustfmt::skip]
    let input = "   \n".to_string() +
                "  |\n" +
                "  |\n" +
                "   ";

    Ok("1".to_string());
}

#[test]
#[ignore]
fn test_case_006() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                " _|\n" +
                "|_ \n" +
                "   ";

    Ok("2".to_string());
}

#[test]
#[ignore]
fn test_case_007() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                " _|\n" +
                " _|\n" +
                "   ";

    Ok("3".to_string());
}

#[test]
#[ignore]
fn test_case_008() {
    #[rustfmt::skip]
    let input = "   \n".to_string() +
                "|_|\n" +
                "  |\n" +
                "   ";

    Ok("4".to_string());
}

#[test]
#[ignore]
fn test_case_009() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "|_ \n" +
                " _|\n" +
                "   ";

    Ok("5".to_string());
}

#[test]
#[ignore]
fn test_case_010() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "|_ \n" +
                "|_|\n" +
                "   ";

    Ok("6".to_string());
}

#[test]
#[ignore]
fn test_case_011() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "  |\n" +
                "  |\n" +
                "   ";

    Ok("7".to_string());
}

#[test]
#[ignore]
fn test_case_012() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "|_|\n" +
                "|_|\n" +
                "   ";

    Ok("8".to_string());
}

#[test]
#[ignore]
fn test_case_013() {
    #[rustfmt::skip]
    let input = " _ \n".to_string() +
                "|_|\n" +
                " _|\n" +
                "   ";

    Ok("9".to_string());
}

#[test]
#[ignore]
fn test_case_014() {
    #[rustfmt::skip]
    let input = "       _     _        _  _ \n".to_string() +
                "  |  || |  || |  |  || || |\n" +
                "  |  ||_|  ||_|  |  ||_||_|\n" +
                "                           ";

    Ok("110101100".to_string());
}

#[test]
#[ignore]
fn test_case_015() {
    #[rustfmt::skip]
    let input = "       _     _           _ \n".to_string() +
                "  |  || |  || |     || || |\n" +
                "  |  | _|  ||_|  |  ||_||_|\n" +
                "                           ";

    Ok("11?10?1?0".to_string());
}

#[test]
#[ignore]
fn test_case_016() {
    #[rustfmt::skip]
    let input = "    _  _     _  _  _  _  _  _ \n".to_string() +
                "  | _| _||_||_ |_   ||_||_|| |\n" +
                "  ||_  _|  | _||_|  ||_| _||_|\n" +
                "                              ";

    Ok("1234567890".to_string());
}

#[test]
#[ignore]
fn test_case_017() {
    #[rustfmt::skip]
    let input = "    _  _ \n".to_string() +
                "  | _| _|\n" +
                "  ||_  _|\n" +
                "         \n" +
                "    _  _ \n" +
                "|_||_ |_ \n" +
                "  | _||_|\n" +
                "         \n" +
                " _  _  _ \n" +
                "  ||_||_|\n" +
                "  ||_| _|\n" +
                "         ";
    Ok("123,456,789".to_string());
}
