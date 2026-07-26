// Reference implementation of "I Know an Old Lady Who Swallowed a Fly" song.

const ANIMALS: [&str; 8] = [
    "fly", "spider", "bird", "cat", "dog", "goat", "cow", "horse",
];

const LINES: [&str; 8] = [
    "I don't know why she swallowed the fly. Perhaps she'll die.",
    "It wriggled and jiggled and tickled inside her.",
    "How absurd to swallow a bird!",
    "Imagine that, to swallow a cat!",
    "What a hog, to swallow a dog!",
    "Just opened her throat and swallowed a goat!",
    "I don't know how she swallowed a cow!",
    "",  // horse: special-case
];

fn verse(n: u32) -> Vec<String> {
    let i = (n - 1) as usize;
    if ANIMALS[i] == "horse" {
        return vec![
            "I know an old lady who swallowed a horse.".to_string(),
            "She's dead, of course!".to_string(),
        ];
    }
    let mut out = Vec::new();
    out.push(format!("I know an old lady who swallowed a {}.", ANIMALS[i]));
    // For the fly (i == 0), the LINES[0] tag is identical to the tail line
    // added below — don't emit twice.
    if i > 0 && !LINES[i].is_empty() {
        out.push(LINES[i].to_string());
    }
    // Cascade lines: swallowed X to catch Y ...
    for j in (1..=i).rev() {
        let this = ANIMALS[j];
        let prev = ANIMALS[j - 1];
        let suffix = if prev == "spider" {
            "the spider that wriggled and jiggled and tickled inside her".to_string()
        } else {
            format!("the {}", prev)
        };
        out.push(format!("She swallowed the {} to catch {}.", this, suffix));
    }
    out.push("I don't know why she swallowed the fly. Perhaps she'll die.".to_string());
    out
}

pub fn recite(start_verse: u32, end_verse: u32) -> String {
    let mut all = Vec::new();
    for n in start_verse..=end_verse {
        if !all.is_empty() {
            all.push(String::new());  // blank line between verses
        }
        for line in verse(n) {
            all.push(line);
        }
    }
    all.join("\n")
}
