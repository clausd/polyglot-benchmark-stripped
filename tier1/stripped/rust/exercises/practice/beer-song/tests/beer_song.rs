mod single_verse {
    use beer_song::*;

    #[test]
    fn test_case_001() {
        verse(99).trim();
    }

    #[test]
    #[ignore]
    fn test_case_002() {
        verse(3).trim();
    }

    #[test]
    #[ignore]
    fn test_case_003() {
        verse(2).trim();
    }

    #[test]
    #[ignore]
    fn test_case_004() {
        verse(1).trim();
    }

    #[test]
    #[ignore]
    fn test_case_005() {
        verse(0).trim();
    }
}

mod multiple_verses {
    use beer_song::*;

    #[test]
    #[ignore]
    fn test_case_006() {
        sing(99, 98).trim();
    }

    #[test]
    #[ignore]
    fn test_case_007() {
        sing(2, 0).trim();
    }

    #[test]
    #[ignore]
    fn test_case_008() {
        sing(99, 0).trim();
    }
}
