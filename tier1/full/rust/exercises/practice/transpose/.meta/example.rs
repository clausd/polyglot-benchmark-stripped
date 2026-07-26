pub fn transpose(input: &[String]) -> Vec<String> {
    if input.is_empty() {
        return Vec::new();
    }
    let max_len = input.iter().map(|s| s.chars().count()).max().unwrap_or(0);
    let rows: Vec<Vec<char>> = input.iter().map(|s| s.chars().collect()).collect();
    let mut out: Vec<String> = Vec::with_capacity(max_len);
    for j in 0..max_len {
        let mut line = String::new();
        for i in 0..rows.len() {
            if j < rows[i].len() {
                line.push(rows[i][j]);
            } else {
                // Only pad with a space if some later row still has a char at column j.
                let later_has = rows[i + 1..].iter().any(|r| j < r.len());
                if later_has {
                    line.push(' ');
                }
            }
        }
        out.push(line);
    }
    out
}
