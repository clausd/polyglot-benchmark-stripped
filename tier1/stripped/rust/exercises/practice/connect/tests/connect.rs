use connect::ConnectGame;

#[test]
fn test_case_001() {
    let game = ConnectGame::new(". . . . .\\n . . . . .\\n  . . . . .\\n   . . . . .\\n    . . . . .");
    game.winner();
}

#[test]
#[ignore]
fn test_case_002() {
    let game = ConnectGame::new("X");
    game.winner();
}

#[test]
#[ignore]
fn test_case_003() {
    let game = ConnectGame::new("O");
    game.winner();
}

#[test]
#[ignore]
fn test_case_004() {
    let game = ConnectGame::new("O O O X\\n X . . X\\n  X . . X\\n   X O O O");
    game.winner();
}

#[test]
#[ignore]
fn test_case_005() {
    let game = ConnectGame::new("X O . .\\n O X X X\\n  O X O .\\n   . O X .\\n    X X O O");
    game.winner();
}

#[test]
#[ignore]
fn test_case_006() {
    let game = ConnectGame::new("X . . .\\n . X O .\\n  O . X O\\n   . O . X\\n    . . O .");
    game.winner();
}

#[test]
#[ignore]
fn test_case_007() {
    let game = ConnectGame::new(". O . .\\n O X X X\\n  O X O .\\n   X X O X\\n    . O X .");
    game.winner();
}

#[test]
#[ignore]
fn test_case_008() {
    let game = ConnectGame::new(". . X .\\n X X . .\\n  . X X X\\n   O O O O");
    game.winner();
}

#[test]
#[ignore]
fn test_case_009() {
    let game = ConnectGame::new(". . X X\\n X X . .\\n  . X X .\\n   O O O O");
    game.winner();
}

#[test]
#[ignore]
fn test_case_010() {
    let game = ConnectGame::new(". O . .\\n O X X X\\n  O O O .\\n   X X O X\\n    . O X .");
    game.winner();
}

#[test]
#[ignore]
fn test_case_011() {
    let game = ConnectGame::new(". X X . .\\n X . X . X\\n  . X . X .\\n   . X X . .\\n    O O O O O");
    game.winner();
}

#[test]
#[ignore]
fn test_case_012() {
    let game = ConnectGame::new("O X X X X X X X X\\n O X O O O O O O O\\n  O X O X X X X X O\\n   O X O X O O O X O\\n    O X O X X X O X O\\n     O X O O O X O X O\\n      O X X X X X O X O\\n       O O O O O O O X O\\n        X X X X X X X X O");
    game.winner();
}
