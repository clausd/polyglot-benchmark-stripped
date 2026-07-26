use affine_cipher::*;

use affine_cipher::AffineCipherError::NotCoprime;

#[test]
fn test_case_001() {
    let phrase = "yes";
    let (a, b) = (5, 7);
    let output = encode(phrase, a, b);
    let expected = Ok("xbt".into());
    
}

#[test]
#[ignore]
fn test_case_002() {
    let phrase = "no";
    let (a, b) = (15, 18);
    let output = encode(phrase, a, b);
    let expected = Ok("fu".into());
    
}

#[test]
#[ignore]
fn test_case_003() {
    let phrase = "OMG";
    let (a, b) = (21, 3);
    let output = encode(phrase, a, b);
    let expected = Ok("lvz".into());
    
}

#[test]
#[ignore]
fn test_case_004() {
    let phrase = "O M G";
    let (a, b) = (25, 47);
    let output = encode(phrase, a, b);
    let expected = Ok("hjp".into());
    
}

#[test]
#[ignore]
fn test_case_005() {
    let phrase = "mindblowingly";
    let (a, b) = (11, 15);
    let output = encode(phrase, a, b);
    let expected = Ok("rzcwa gnxzc dgt".into());
    
}

#[test]
#[ignore]
fn test_case_006() {
    let phrase = "Testing,1 2 3, testing.";
    let (a, b) = (3, 4);
    let output = encode(phrase, a, b);
    let expected = Ok("jqgjc rw123 jqgjc rw".into());
    
}

#[test]
#[ignore]
fn test_case_007() {
    let phrase = "Truth is fiction.";
    let (a, b) = (5, 17);
    let output = encode(phrase, a, b);
    let expected = Ok("iynia fdqfb ifje".into());
    
}

#[test]
#[ignore]
fn test_case_008() {
    let phrase = "The quick brown fox jumps over the lazy dog.";
    let (a, b) = (17, 33);
    let output = encode(phrase, a, b);
    let expected = Ok("swxtj npvyk lruol iejdc blaxk swxmh qzglf".into());
    
}

#[test]
#[ignore]
fn test_case_009() {
    let phrase = "This is a test.";
    let (a, b) = (6, 17);
    let output = encode(phrase, a, b);
    let expected = Err(NotCoprime(6));
    
}

#[test]
#[ignore]
fn test_case_010() {
    let phrase = "tytgn fjr";
    let (a, b) = (3, 7);
    let output = decode(phrase, a, b);
    let expected = Ok("exercism".into());
    
}

#[test]
#[ignore]
fn test_case_011() {
    let phrase = "qdwju nqcro muwhn odqun oppmd aunwd o";
    let (a, b) = (19, 16);
    let output = decode(phrase, a, b);
    let expected = Ok("anobstacleisoftenasteppingstone".into());
    
}

#[test]
#[ignore]
fn test_case_012() {
    let phrase = "odpoz ub123 odpoz ub";
    let (a, b) = (25, 7);
    let output = decode(phrase, a, b);
    let expected = Ok("testing123testing".into());
    
}

#[test]
#[ignore]
fn test_case_013() {
    let phrase = "swxtj npvyk lruol iejdc blaxk swxmh qzglf";
    let (a, b) = (17, 33);
    let output = decode(phrase, a, b);
    let expected = Ok("thequickbrownfoxjumpsoverthelazydog".into());
    
}

#[test]
#[ignore]
fn test_case_014() {
    let phrase = "swxtjnpvyklruoliejdcblaxkswxmhqzglf";
    let (a, b) = (17, 33);
    let output = decode(phrase, a, b);
    let expected = Ok("thequickbrownfoxjumpsoverthelazydog".into());
    
}

#[test]
#[ignore]
fn test_case_015() {
    let phrase = "vszzm    cly   yd cg    qdp";
    let (a, b) = (15, 16);
    let output = decode(phrase, a, b);
    let expected = Ok("jollygreengiant".into());
    
}

#[test]
#[ignore]
fn test_case_016() {
    let phrase = "Test";
    let (a, b) = (13, 5);
    let output = decode(phrase, a, b);
    let expected = Err(NotCoprime(13));
    
}
