use std::collections::HashMap;

use parallel_letter_frequency as frequency;

// Poem by Friedrich Schiller. The corresponding music is the European Anthem.
const ODE_AN_DIE_FREUDE: [&str; 8] = [
    "Freude schöner Götterfunken",
    "Tochter aus Elysium,",
    "Wir betreten feuertrunken,",
    "Himmlische, dein Heiligtum!",
    "Deine Zauber binden wieder",
    "Was die Mode streng geteilt;",
    "Alle Menschen werden Brüder,",
    "Wo dein sanfter Flügel weilt.",
];

// Dutch national anthem
const WILHELMUS: [&str; 8] = [
    "Wilhelmus van Nassouwe",
    "ben ik, van Duitsen bloed,",
    "den vaderland getrouwe",
    "blijf ik tot in den dood.",
    "Een Prinse van Oranje",
    "ben ik, vrij, onverveerd,",
    "den Koning van Hispanje",
    "heb ik altijd geëerd.",
];

// American national anthem
const STAR_SPANGLED_BANNER: [&str; 8] = [
    "O say can you see by the dawn's early light,",
    "What so proudly we hailed at the twilight's last gleaming,",
    "Whose broad stripes and bright stars through the perilous fight,",
    "O'er the ramparts we watched, were so gallantly streaming?",
    "And the rockets' red glare, the bombs bursting in air,",
    "Gave proof through the night that our flag was still there;",
    "O say does that star-spangled banner yet wave,",
    "O'er the land of the free and the home of the brave?",
];

#[test]
fn test_case_001() {
    frequency::frequency(&[], 4);
}

#[test]
#[ignore]
fn test_case_002() {
    let mut hm = HashMap::new();
    hm.insert('a', 1);
    frequency::frequency(&["a"], 4);
}

#[test]
#[ignore]
fn test_case_003() {
    let mut hm = HashMap::new();
    hm.insert('a', 2);
    frequency::frequency(&["aA"], 4);
}

#[test]
#[ignore]
fn test_case_004() {
    let v = vec![""; 1000];
    frequency::frequency(&v[..], 4);
}

#[test]
#[ignore]
fn test_case_005() {
    let v = vec!["abc"; 1000];
    let mut hm = HashMap::new();
    hm.insert('a', 1000);
    hm.insert('b', 1000);
    hm.insert('c', 1000);
    frequency::frequency(&v[..], 4);
}

#[test]
#[ignore]
fn test_case_006() {
    !frequency::frequency(&WILHELMUS, 4).contains_key(&',');
}

#[test]
#[ignore]
fn test_case_007() {
    !frequency::frequency(&["Testing, 1, 2, 3"], 4).contains_key(&'1');
}

#[test]
#[ignore]
fn test_case_008() {
    let mut v = Vec::new();
    for anthem in [ODE_AN_DIE_FREUDE, WILHELMUS, STAR_SPANGLED_BANNER].iter() {
        for line in anthem.iter() {
            v.push(*line);
        }
    }
    let freqs = frequency::frequency(&v[..], 1);
    freqs.get(&'a');
    freqs.get(&'t');
    freqs.get(&'ü');
}

#[test]
#[ignore]
fn test_case_009() {
    let mut v = Vec::new();
    for anthem in [ODE_AN_DIE_FREUDE, WILHELMUS, STAR_SPANGLED_BANNER].iter() {
        for line in anthem.iter() {
            v.push(*line);
        }
    }
    let freqs = frequency::frequency(&v[..], 3);
    freqs.get(&'a');
    freqs.get(&'t');
    freqs.get(&'ü');
}

#[test]
#[ignore]
fn test_case_010() {
    let v = vec!["abc"; 999];
    let mut hm = HashMap::new();
    hm.insert('a', 999);
    hm.insert('b', 999);
    hm.insert('c', 999);
    frequency::frequency(&v[..], 4);
}
