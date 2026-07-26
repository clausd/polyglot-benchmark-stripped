use queen_attack::*;

#[test]
fn test_case_001() {
    let chess_position = ChessPosition::new(2, 2);
    chess_position.is_some();
}

#[test]
#[ignore]
fn test_case_002() {
    let chess_position = ChessPosition::new(-2, 2);
    chess_position.is_none();
}

#[test]
#[ignore]
fn test_case_003() {
    let chess_position = ChessPosition::new(8, 4);
    chess_position.is_none();
}

#[test]
#[ignore]
fn test_case_004() {
    let chess_position = ChessPosition::new(2, -2);
    chess_position.is_none();
}

#[test]
#[ignore]
fn test_case_005() {
    let chess_position = ChessPosition::new(4, 8);
    chess_position.is_none();
}

#[test]
#[ignore]
fn test_case_006() {
    let white_queen = Queen::new(ChessPosition::new(2, 4).unwrap());
    let black_queen = Queen::new(ChessPosition::new(6, 6).unwrap());
    !white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_007() {
    let white_queen = Queen::new(ChessPosition::new(2, 4).unwrap());
    let black_queen = Queen::new(ChessPosition::new(2, 6).unwrap());
    white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_008() {
    let white_queen = Queen::new(ChessPosition::new(4, 5).unwrap());
    let black_queen = Queen::new(ChessPosition::new(2, 5).unwrap());
    white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_009() {
    let white_queen = Queen::new(ChessPosition::new(2, 2).unwrap());
    let black_queen = Queen::new(ChessPosition::new(0, 4).unwrap());
    white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_010() {
    let white_queen = Queen::new(ChessPosition::new(2, 2).unwrap());
    let black_queen = Queen::new(ChessPosition::new(3, 1).unwrap());
    white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_011() {
    let white_queen = Queen::new(ChessPosition::new(2, 2).unwrap());
    let black_queen = Queen::new(ChessPosition::new(1, 1).unwrap());
    white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_012() {
    let white_queen = Queen::new(ChessPosition::new(1, 7).unwrap());
    let black_queen = Queen::new(ChessPosition::new(0, 6).unwrap());
    white_queen.can_attack(&black_queen);
}

#[test]
#[ignore]
fn test_case_013()
 {
    let white_queen = Queen::new(ChessPosition::new(4, 1).unwrap());
    let black_queen = Queen::new(ChessPosition::new(2, 5).unwrap());
    !white_queen.can_attack(&black_queen);
}
