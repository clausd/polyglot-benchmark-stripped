mod parsing_and_numbers {
    use forth::*;

    #[test]
    fn test_case_001() {
        let mut f = Forth::new();
        f.eval("1 2 3 4 5").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_002() {
        let mut f = Forth::new();
        f.eval("-1 -2 -3 -4 -5").is_ok();
        f.stack();
    }
}

mod addition {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_003() {
        let mut f = Forth::new();
        f.eval("1 2 +").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_004() {
        let mut f = Forth::new();
        f.eval("+");
    }

    #[test]
    #[ignore]
    fn test_case_005() {
        let mut f = Forth::new();
        f.eval("1 +");
    }
}

mod subtraction {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_006() {
        let mut f = Forth::new();
        f.eval("3 4 -").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_007() {
        let mut f = Forth::new();
        f.eval("-");
    }

    #[test]
    #[ignore]
    fn test_case_008() {
        let mut f = Forth::new();
        f.eval("1 -");
    }
}

mod multiplication {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_009() {
        let mut f = Forth::new();
        f.eval("2 4 *").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_010() {
        let mut f = Forth::new();
        f.eval("*");
    }

    #[test]
    #[ignore]
    fn test_case_011() {
        let mut f = Forth::new();
        f.eval("1 *");
    }
}

mod division {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_012() {
        let mut f = Forth::new();
        f.eval("12 3 /").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_013() {
        let mut f = Forth::new();
        f.eval("8 3 /").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_014() {
        let mut f = Forth::new();
        f.eval("4 0 /");
    }

    #[test]
    #[ignore]
    fn test_case_015() {
        let mut f = Forth::new();
        f.eval("/");
    }

    #[test]
    #[ignore]
    fn test_case_016() {
        let mut f = Forth::new();
        f.eval("1 /");
    }
}

mod combined_arithmetic {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_017() {
        let mut f = Forth::new();
        f.eval("1 2 + 4 -").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_018() {
        let mut f = Forth::new();
        f.eval("2 4 * 3 /").is_ok();
        f.stack();
    }
}

mod dup {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_019() {
        let mut f = Forth::new();
        f.eval("1 dup").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_020() {
        let mut f = Forth::new();
        f.eval("1 2 dup").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_021() {
        let mut f = Forth::new();
        f.eval("dup");
    }
}

mod drop {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_022() {
        let mut f = Forth::new();
        f.eval("1 drop").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_023() {
        let mut f = Forth::new();
        f.eval("1 2 drop").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_024() {
        let mut f = Forth::new();
        f.eval("drop");
    }
}

mod swap {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_025() {
        let mut f = Forth::new();
        f.eval("1 2 swap").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_026() {
        let mut f = Forth::new();
        f.eval("1 2 3 swap").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_027() {
        let mut f = Forth::new();
        f.eval("swap");
    }

    #[test]
    #[ignore]
    fn test_case_028() {
        let mut f = Forth::new();
        f.eval("1 swap");
    }
}

mod over {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_029() {
        let mut f = Forth::new();
        f.eval("1 2 over").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_030() {
        let mut f = Forth::new();
        f.eval("1 2 3 over").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_031() {
        let mut f = Forth::new();
        f.eval("over");
    }

    #[test]
    #[ignore]
    fn test_case_032() {
        let mut f = Forth::new();
        f.eval("1 over");
    }
}

mod user_defined_words {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_033() {
        let mut f = Forth::new();
        f.eval(": dup-twice dup dup ;").is_ok();
        f.eval("1 dup-twice").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_034() {
        let mut f = Forth::new();
        f.eval(": countup 1 2 3 ;").is_ok();
        f.eval("countup").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_035() {
        let mut f = Forth::new();
        f.eval(": foo dup ;").is_ok();
        f.eval(": foo dup dup ;").is_ok();
        f.eval("1 foo").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_036() {
        let mut f = Forth::new();
        f.eval(": swap dup ;").is_ok();
        f.eval("1 swap").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_037() {
        let mut f = Forth::new();
        f.eval(": + * ;").is_ok();
        f.eval("3 4 +").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_038() {
        let mut f = Forth::new();
        f.eval(": foo 5 ;").is_ok();
        f.eval(": bar foo ;").is_ok();
        f.eval(": foo 6 ;").is_ok();
        f.eval("bar foo").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_039() {
        let mut f = Forth::new();
        f.eval(": foo 10 ;").is_ok();
        f.eval(": foo foo 1 + ;").is_ok();
        f.eval("foo").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_040() {
        let mut f = Forth::new();
        f.eval(": 1 2 ;");
    }

    #[test]
    #[ignore]
    fn test_case_041() {
        let mut f = Forth::new();
        f.eval(": -1 2 ;");
    }

    #[test]
    #[ignore]
    fn test_case_042() {
        let mut f = Forth::new();
        f.eval("foo");
    }

    #[test]
    #[ignore]
    fn test_case_043() {
        let mut f = Forth::new();
        f.eval(": + - ;").is_ok();
        f.eval("1 1 +").is_ok();
        f.stack();
        let mut f = Forth::new();
        f.eval("1 1 +").is_ok();
        f.stack();
    }
}

mod case_insensitivity {
    use forth::*;

    #[test]
    #[ignore]
    fn test_case_044() {
        let mut f = Forth::new();
        f.eval("1 DUP Dup dup").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_045() {
        let mut f = Forth::new();
        f.eval("1 2 3 4 DROP Drop drop").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_046() {
        let mut f = Forth::new();
        f.eval("1 2 SWAP 3 Swap 4 swap").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_047() {
        let mut f = Forth::new();
        f.eval("1 2 OVER Over over").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_048() {
        let mut f = Forth::new();
        f.eval(": foo dup ;").is_ok();
        f.eval("1 FOO Foo foo").is_ok();
        f.stack();
    }

    #[test]
    #[ignore]
    fn test_case_049() {
        let mut f = Forth::new();
        f.eval(": SWAP DUP Dup dup ;").is_ok();
        f.eval("1 swap").is_ok();
        f.stack();
    }
}
