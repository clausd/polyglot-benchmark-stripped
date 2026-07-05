use grep::*;

#[test]
fn test_case_001() {
    let pattern = "Agamemnon";
    let flags = Flags::new(&[]);
    let files = ["0-1-nonexistent-file-returns-error-iliad.txt"];
    grep(pattern, &flags, &files).is_err();
}

#[test]
#[ignore]
fn test_case_002() {
    let pattern = "Agamemnon";
    let flags = Flags::new(&[]);
    let files = Files::new(&["0-2-grep-returns-result-iliad.txt"]);
    grep(pattern, &flags, files.as_ref()).is_ok();
}

#[test]
#[ignore]
fn test_case_003() {
    let pattern = "Agamemnon";
    let flags = Flags::new(&[]);
    let files = Files::new(&["1-1-iliad.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_004() {
    let pattern = "Forbidden";
    let flags = Flags::new(&["-n"]);
    let files = Files::new(&["1-2-paradise-lost.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_005() {
    let pattern = "FORBIDDEN";
    let flags = Flags::new(&["-i"]);
    let files = Files::new(&["1-3-paradise-lost.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_006() {
    let pattern = "Forbidden";
    let flags = Flags::new(&["-l"]);
    let files = Files::new(&["1-4-paradise-lost.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_007() {
    let pattern = "With loss of Eden, till one greater Man";
    let flags = Flags::new(&["-x"]);
    let files = Files::new(&["1-5-paradise-lost.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_008() {
    let pattern = "OF ATREUS, Agamemnon, KIng of MEN.";
    let flags = Flags::new(&["-n", "-i", "-x"]);
    let files = Files::new(&["1-6-iliad.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_009() {
    let pattern = "may";
    let flags = Flags::new(&[]);
    let files = Files::new(&["1-7-midsummer-night.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_010() {
    let pattern = "may";
    let flags = Flags::new(&["-n"]);
    let files = Files::new(&["1-8-midsummer-night.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_011() {
    let pattern = "may";
    let flags = Flags::new(&["-x"]);
    let files = Files::new(&["1-9-midsummer-night.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_012() {
    let pattern = "ACHILLES";
    let flags = Flags::new(&["-i"]);
    let files = Files::new(&["1-10-iliad.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_013() {
    let pattern = "Of";
    let flags = Flags::new(&["-v"]);
    let files = Files::new(&["1-11-paradise-lost.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_014() {
    let pattern = "Gandalf";
    let flags = Flags::new(&["-n", "-l", "-x", "-i"]);
    let files = Files::new(&["1-12-iliad.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_015() {
    let pattern = "ten";
    let flags = Flags::new(&["-n", "-l"]);
    let files = Files::new(&["1-13-iliad.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_016() {
    let pattern = "Illustrious into Ades premature,";
    let flags = Flags::new(&["-x", "-v"]);
    let files = Files::new(&["1-14-iliad.txt"]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    let expected: &[&str] = &[
        "Achilles sing, O Goddess! Peleus' son;",
        "His wrath pernicious, who ten thousand woes",
        "Caused to Achaia's host, sent many a soul",
        "And Heroes gave (so stood the will of Jove)",
        "To dogs and to all ravening fowls a prey,",
        "When fierce dispute had separated once",
        "The noble Chief Achilles from the son",
        "Of Atreus, Agamemnon, King of men.",
    ];
    
}

#[test]
#[ignore]
fn test_case_017() {
    let pattern = "Agamemnon";
    let flags = Flags::new(&[]);
    let files = Files::new(&[
        "2-1-iliad.txt",
        "2-1-midsummer-night.txt",
        "2-1-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_018() {
    let pattern = "may";
    let flags = Flags::new(&[]);
    let files = Files::new(&[
        "2-2-iliad.txt",
        "2-2-midsummer-night.txt",
        "2-2-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_019() {
    let pattern = "that";
    let flags = Flags::new(&["-n"]);
    let files = Files::new(&[
        "2-3-iliad.txt",
        "2-3-midsummer-night.txt",
        "2-3-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_020() {
    let pattern = "who";
    let flags = Flags::new(&["-l"]);
    let files = Files::new(&[
        "2-4-iliad.txt",
        "2-4-midsummer-night.txt",
        "2-4-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_021() {
    let pattern = "TO";
    let flags = Flags::new(&["-i"]);
    let files = Files::new(&[
        "2-5-iliad.txt",
        "2-5-midsummer-night.txt",
        "2-5-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    let expected: &[&str] = &[
        "2-5-iliad.txt:Caused to Achaia's host, sent many a soul",
        "2-5-iliad.txt:Illustrious into Ades premature,",
        "2-5-iliad.txt:And Heroes gave (so stood the will of Jove)",
        "2-5-iliad.txt:To dogs and to all ravening fowls a prey,",
        "2-5-midsummer-night.txt:I do entreat your grace to pardon me.",
        "2-5-midsummer-night.txt:In such a presence here to plead my thoughts;",
        "2-5-midsummer-night.txt:If I refuse to wed Demetrius.",
        "2-5-paradise-lost.txt:Brought Death into the World, and all our woe,",
        "2-5-paradise-lost.txt:Restore us, and regain the blissful Seat,",
        "2-5-paradise-lost.txt:Sing Heav'nly Muse, that on the secret top",
    ];
    
}

#[test]
#[ignore]
fn test_case_022() {
    let pattern = "a";
    let flags = Flags::new(&["-v"]);
    let files = Files::new(&[
        "2-6-iliad.txt",
        "2-6-midsummer-night.txt",
        "2-6-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_023() {
    let pattern = "But I beseech your grace that I may know";
    let flags = Flags::new(&["-x"]);
    let files = Files::new(&[
        "2-7-iliad.txt",
        "2-7-midsummer-night.txt",
        "2-7-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_024() {
    let pattern = "WITH LOSS OF EDEN, TILL ONE GREATER MAN";
    let flags = Flags::new(&["-n", "-i", "-x"]);
    let files = Files::new(&[
        "2-8-iliad.txt",
        "2-8-midsummer-night.txt",
        "2-8-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_025() {
    let pattern = "Frodo";
    let flags = Flags::new(&["-n", "-l", "-x", "-i"]);
    let files = Files::new(&[
        "2-9-iliad.txt",
        "2-9-midsummer-night.txt",
        "2-9-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_026() {
    let pattern = "who";
    let flags = Flags::new(&["-n", "-l"]);
    let files = Files::new(&[
        "2-10-iliad.txt",
        "2-10-midsummer-night.txt",
        "2-10-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    
}

#[test]
#[ignore]
fn test_case_027() {
    let pattern = "Illustrious into Ades premature,";
    let flags = Flags::new(&["-x", "-v"]);
    let files = Files::new(&[
        "2-11-iliad.txt",
        "2-11-midsummer-night.txt",
        "2-11-paradise-lost.txt",
    ]);
    let actual = grep(pattern, &flags, files.as_ref()).unwrap();
    let expected: &[&str] = &[
        "2-11-iliad.txt:Achilles sing, O Goddess! Peleus' son;",
        "2-11-iliad.txt:His wrath pernicious, who ten thousand woes",
        "2-11-iliad.txt:Caused to Achaia's host, sent many a soul",
        "2-11-iliad.txt:And Heroes gave (so stood the will of Jove)",
        "2-11-iliad.txt:To dogs and to all ravening fowls a prey,",
        "2-11-iliad.txt:When fierce dispute had separated once",
        "2-11-iliad.txt:The noble Chief Achilles from the son",
        "2-11-iliad.txt:Of Atreus, Agamemnon, King of men.",
        "2-11-midsummer-night.txt:I do entreat your grace to pardon me.",
        "2-11-midsummer-night.txt:I know not by what power I am made bold,",
        "2-11-midsummer-night.txt:Nor how it may concern my modesty,",
        "2-11-midsummer-night.txt:In such a presence here to plead my thoughts;",
        "2-11-midsummer-night.txt:But I beseech your grace that I may know",
        "2-11-midsummer-night.txt:The worst that may befall me in this case,",
        "2-11-midsummer-night.txt:If I refuse to wed Demetrius.",
        "2-11-paradise-lost.txt:Of Mans First Disobedience, and the Fruit",
        "2-11-paradise-lost.txt:Of that Forbidden Tree, whose mortal tast",
        "2-11-paradise-lost.txt:Brought Death into the World, and all our woe,",
        "2-11-paradise-lost.txt:With loss of Eden, till one greater Man",
        "2-11-paradise-lost.txt:Restore us, and regain the blissful Seat,",
        "2-11-paradise-lost.txt:Sing Heav'nly Muse, that on the secret top",
        "2-11-paradise-lost.txt:Of Oreb, or of Sinai, didst inspire",
        "2-11-paradise-lost.txt:That Shepherd, who first taught the chosen Seed",
    ];
    
}

static ILIAD_CONTENT: &str = "\
Achilles sing, O Goddess! Peleus' son;
His wrath pernicious, who ten thousand woes
Caused to Achaia's host, sent many a soul
Illustrious into Ades premature,
And Heroes gave (so stood the will of Jove)
To dogs and to all ravening fowls a prey,
When fierce dispute had separated once
The noble Chief Achilles from the son
Of Atreus, Agamemnon, King of men.
";

static MIDSUMMER_NIGHT_CONTENT: &str = "\
I do entreat your grace to pardon me.
I know not by what power I am made bold,
Nor how it may concern my modesty,
In such a presence here to plead my thoughts;
But I beseech your grace that I may know
The worst that may befall me in this case,
If I refuse to wed Demetrius.
";

static PARADISE_LOST_CONTENT: &str = "\
Of Mans First Disobedience, and the Fruit
Of that Forbidden Tree, whose mortal tast
Brought Death into the World, and all our woe,
With loss of Eden, till one greater Man
Restore us, and regain the blissful Seat,
Sing Heav'nly Muse, that on the secret top
Of Oreb, or of Sinai, didst inspire
That Shepherd, who first taught the chosen Seed
";

/// In The White Night
/// A poem by Alexander Blok(https://en.wikipedia.org/wiki/Alexander_Blok)
/// a Russian poet who is regarded as one of the most important figures of the Silver Age of Russian Poetry
/// You can read the translation here: https://lyricstranslate.com/ru/белой-ночью-месяц-красный-white-night-crimson-crescent.html
static IN_THE_WHITE_NIGHT_CONTENT: &str = "
Белой ночью месяц красный
Выплывает в синеве.
Бродит призрачно-прекрасный,
Отражается в Неве.
Мне провидится и снится
Исполненье тайных дум.
В вас ли доброе таится,
Красный месяц, тихий шум?..
";

struct Files<'a> {
    file_names: &'a [&'a str],
}

impl<'a> Files<'a> {
    fn new(file_names: &'a [&'a str]) -> Self {
        for file_name in file_names {
            let content = if file_name.ends_with("iliad.txt") {
                ILIAD_CONTENT
            } else if file_name.ends_with("midsummer-night.txt") {
                MIDSUMMER_NIGHT_CONTENT
            } else if file_name.ends_with("paradise-lost.txt") {
                PARADISE_LOST_CONTENT
            } else {
                IN_THE_WHITE_NIGHT_CONTENT
            };
            std::fs::write(file_name, content).unwrap_or_else(|_| {
                panic!("Error setting up file '{file_name}' with the following content:\n{content}")
            });
        }

        Self { file_names }
    }
}

impl Drop for Files<'_> {
    fn drop(&mut self) {
        for file_name in self.file_names {
            std::fs::remove_file(file_name)
                .unwrap_or_else(|e| panic!("Could not delete file '{file_name}': {e}"));
        }
    }
}

impl<'a> AsRef<[&'a str]> for Files<'a> {
    fn as_ref(&self) -> &[&'a str] {
        self.file_names
    }
}
