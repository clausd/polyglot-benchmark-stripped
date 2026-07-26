use connect::ConnectGame;

#[test]
fn case_001_an_empty_board_has_no_winner() {
    let game = ConnectGame::new(". . . . .\\n . . . . .\\n  . . . . .\\n   . . . . .\\n    . . . . .");
    assert_eq!(game.winner(), None);
}

#[test]
#[ignore]
fn case_002_x_can_win_on_a_1x1_board() {
    let game = ConnectGame::new("X");
    assert_eq!(game.winner(), Some('X'));
}

#[test]
#[ignore]
fn case_003_o_can_win_on_a_1x1_board() {
    let game = ConnectGame::new("O");
    assert_eq!(game.winner(), Some('O'));
}

#[test]
#[ignore]
fn case_004_only_edges_does_not_make_a_winner() {
    let game = ConnectGame::new("O O O X\\n X . . X\\n  X . . X\\n   X O O O");
    assert_eq!(game.winner(), None);
}

#[test]
#[ignore]
fn case_005_illegal_diagonal_does_not_make_a_winner() {
    let game = ConnectGame::new("X O . .\\n O X X X\\n  O X O .\\n   . O X .\\n    X X O O");
    assert_eq!(game.winner(), None);
}

#[test]
#[ignore]
fn case_006_nobody_wins_crossing_adjacent_angles() {
    let game = ConnectGame::new("X . . .\\n . X O .\\n  O . X O\\n   . O . X\\n    . . O .");
    assert_eq!(game.winner(), None);
}

#[test]
#[ignore]
fn case_007_x_wins_crossing_from_left_to_right() {
    let game = ConnectGame::new(". O . .\\n O X X X\\n  O X O .\\n   X X O X\\n    . O X .");
    assert_eq!(game.winner(), Some('X'));
}

#[test]
#[ignore]
fn case_008_x_wins_with_left_hand_dead_end_fork() {
    let game = ConnectGame::new(". . X .\\n X X . .\\n  . X X X\\n   O O O O");
    assert_eq!(game.winner(), Some('X'));
}

#[test]
#[ignore]
fn case_009_x_wins_with_right_hand_dead_end_fork() {
    let game = ConnectGame::new(". . X X\\n X X . .\\n  . X X .\\n   O O O O");
    assert_eq!(game.winner(), Some('X'));
}

#[test]
#[ignore]
fn case_010_o_wins_crossing_from_top_to_bottom() {
    let game = ConnectGame::new(". O . .\\n O X X X\\n  O O O .\\n   X X O X\\n    . O X .");
    assert_eq!(game.winner(), Some('O'));
}

#[test]
#[ignore]
fn case_011_x_wins_using_a_convoluted_path() {
    let game = ConnectGame::new(". X X . .\\n X . X . X\\n  . X . X .\\n   . X X . .\\n    O O O O O");
    assert_eq!(game.winner(), Some('X'));
}

#[test]
#[ignore]
fn case_012_x_wins_using_a_spiral_path() {
    let game = ConnectGame::new("O X X X X X X X X\\n O X O O O O O O O\\n  O X O X X X X X O\\n   O X O X O O O X O\\n    O X O X X X O X O\\n     O X O O O X O X O\\n      O X X X X X O X O\\n       O O O O O O O X O\\n        X X X X X X X X O");
    assert_eq!(game.winner(), Some('X'));
}
