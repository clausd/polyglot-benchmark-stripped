use bowling::*;

#[test]
fn test_case_001() {
    let mut game = BowlingGame::new();
    game.roll(0).is_ok();
}

#[test]
#[ignore]
fn test_case_002() {
    let mut game = BowlingGame::new();

    game.roll(11);
}

#[test]
#[ignore]
fn test_case_003() {
    let mut game = BowlingGame::new();

    for _ in 0..10 {
        let _ = game.roll(0);
        let _ = game.roll(0);
    }

    game.score().is_some();
}

#[test]
#[ignore]
fn test_case_004() {
    let game = BowlingGame::new();

    game.score();
}

#[test]
#[ignore]
fn test_case_005() {
    let mut game = BowlingGame::new();

    for _ in 0..9 {
        let _ = game.roll(0);
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_006() {
    let mut game = BowlingGame::new();

    for _ in 0..10 {
        let _ = game.roll(0);
        let _ = game.roll(0);
    }

    game.roll(0);
}

#[test]
#[ignore]
fn test_case_007() {
    let mut game = BowlingGame::new();

    for _ in 0..20 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_008() {
    let mut game = BowlingGame::new();

    for _ in 0..10 {
        let _ = game.roll(3);
        let _ = game.roll(6);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_009() {
    let mut game = BowlingGame::new();

    let _ = game.roll(6);
    let _ = game.roll(4);

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_010() {
    let mut game = BowlingGame::new();

    let _ = game.roll(6);
    let _ = game.roll(4);
    let _ = game.roll(3);

    for _ in 0..17 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_011() {
    let mut game = BowlingGame::new();

    let _ = game.roll(5);
    let _ = game.roll(5);
    let _ = game.roll(3);
    let _ = game.roll(7);
    let _ = game.roll(4);

    for _ in 0..15 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_012() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(5);
    let _ = game.roll(5);
    let _ = game.roll(7);

    game.score();
}

#[test]
#[ignore]
fn test_case_013() {
    let mut game = BowlingGame::new();

    let _ = game.roll(10);

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_014() {
    let mut game = BowlingGame::new();

    let _ = game.roll(10);
    let _ = game.roll(5);
    let _ = game.roll(3);

    for _ in 0..16 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_015() {
    let mut game = BowlingGame::new();

    let _ = game.roll(10);
    let _ = game.roll(10);
    let _ = game.roll(10);
    let _ = game.roll(5);
    let _ = game.roll(3);

    for _ in 0..12 {
        let _ = game.roll(0);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_016() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);
    let _ = game.roll(7);
    let _ = game.roll(1);

    game.score();
}

#[test]
#[ignore]
fn test_case_017() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);
    let _ = game.roll(7);
    let _ = game.roll(3);

    game.score();
}

#[test]
#[ignore]
fn test_case_018() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);
    let _ = game.roll(10);
    let _ = game.roll(10);

    game.score();
}

#[test]
#[ignore]
fn test_case_019() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(7);
    let _ = game.roll(3);
    let _ = game.roll(10);

    game.score();
}

#[test]
#[ignore]
fn test_case_020() {
    let mut game = BowlingGame::new();

    for _ in 0..12 {
        let _ = game.roll(10);
    }

    game.score();
}

#[test]
#[ignore]
fn test_case_021() {
    let mut game = BowlingGame::new();

    game.roll(5).is_ok();
    game.roll(6);
}

#[test]
#[ignore]
fn test_case_022() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);

    game.roll(11);
}

#[test]
#[ignore]
fn test_case_023() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);

    game.roll(5).is_ok();
    game.roll(6);
}

#[test]
#[ignore]
fn test_case_024() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);

    game.roll(10).is_ok();
    game.roll(6).is_ok();
}

#[test]
#[ignore]
fn test_case_025() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);

    game.roll(6).is_ok();
    game.roll(10);
}

#[test]
#[ignore]
fn test_case_026(
) {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);

    game.roll(10).is_ok();
    game.roll(11);
}

#[test]
#[ignore]
fn test_case_027() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(10);

    game.score();

    let _ = game.roll(10);

    game.score();

    let _ = game.roll(10);

    game.score().is_some();
}

#[test]
#[ignore]
fn test_case_028() {
    let mut game = BowlingGame::new();

    for _ in 0..18 {
        let _ = game.roll(0);
    }

    let _ = game.roll(5);
    let _ = game.roll(5);

    game.score();

    let _ = game.roll(10);

    game.score().is_some();
}

#[test]
#[ignore]
fn test_case_029() {
    let mut game = BowlingGame::new();

    for _ in 0..9 {
        let _ = game.roll(0);
        let _ = game.roll(0);
    }
    let _ = game.roll(7);
    let _ = game.roll(3);
    game.roll(2).is_ok();

    game.roll(2);
}

#[test]
#[ignore]
fn test_case_030() {
    let mut game = BowlingGame::new();

    for _ in 0..9 {
        let _ = game.roll(0);
        let _ = game.roll(0);
    }
    let _ = game.roll(10);
    let _ = game.roll(3);
    game.roll(2).is_ok();

    game.roll(2);
}

#[test]
#[ignore]
fn test_case_031() {
    let mut game = BowlingGame::new();
    for _ in 0..16 {
        let _ = game.roll(0);
    }
    let _ = game.roll(10);
    let _ = game.roll(10);
    let _ = game.roll(0);
    let _ = game.roll(1);

    game.score();
}
