// Hex-like Connect: X connects west→east, O connects north→south. Return
// Some('X') / Some('O') for a winner, None otherwise.
pub struct ConnectGame {
    _board: String,
}
impl ConnectGame {
    pub fn new(board: &str) -> Self {
        Self { _board: board.to_string() }
    }
    pub fn winner(&self) -> Option<char> {
        unimplemented!("ConnectGame::winner not implemented")
    }
}
