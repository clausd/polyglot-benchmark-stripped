#[test]
fn test_case_001() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("ATG");
}

#[test]
#[ignore]
fn test_case_002() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("TGT");
}

#[test]
#[ignore]
fn test_case_003() {
    // "compressed" name for TGT and TGC
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("TGT");
    info.name_for("TGC");
}

#[test]
#[ignore]
fn test_case_004() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("TAA");
}

#[test]
#[ignore]
fn test_case_005() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("GTN");
}

#[test]
#[ignore]
fn test_case_006() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("ATH");
}

#[test]
#[ignore]
fn test_case_007() {
    // In arginine CGA can be "compressed" both as CGN and as MGR
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("CGA");
    info.name_for("CGN");
    info.name_for("MGR");
}

#[test]
#[ignore]
fn test_case_008() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("").is_err();
}

#[test]
#[ignore]
fn test_case_009() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("VWX").is_err();
}

#[test]
#[ignore]
fn test_case_010() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("AT").is_err();
}

#[test]
#[ignore]
fn test_case_011() {
    let info = nucleotide_codons::parse(make_pairs());
    info.name_for("ATTA").is_err();
}

// The input data constructor. Returns a list of codon, name pairs.
fn make_pairs() -> Vec<(&'static str, &'static str)> {
    let grouped = vec![
        ("isoleucine", vec!["ATT", "ATC", "ATA"]),
        ("leucine", vec!["CTT", "CTC", "CTA", "CTG", "TTA", "TTG"]),
        ("valine", vec!["GTT", "GTC", "GTA", "GTG"]),
        ("phenylalanine", vec!["TTT", "TTC"]),
        ("methionine", vec!["ATG"]),
        ("cysteine", vec!["TGT", "TGC"]),
        ("alanine", vec!["GCT", "GCC", "GCA", "GCG"]),
        ("glycine", vec!["GGT", "GGC", "GGA", "GGG"]),
        ("proline", vec!["CCT", "CCC", "CCA", "CCG"]),
        ("threonine", vec!["ACT", "ACC", "ACA", "ACG"]),
        ("serine", vec!["TCT", "TCC", "TCA", "TCG", "AGT", "AGC"]),
        ("tyrosine", vec!["TAT", "TAC"]),
        ("tryptophan", vec!["TGG"]),
        ("glutamine", vec!["CAA", "CAG"]),
        ("asparagine", vec!["AAT", "AAC"]),
        ("histidine", vec!["CAT", "CAC"]),
        ("glutamic acid", vec!["GAA", "GAG"]),
        ("aspartic acid", vec!["GAT", "GAC"]),
        ("lysine", vec!["AAA", "AAG"]),
        ("arginine", vec!["CGT", "CGC", "CGA", "CGG", "AGA", "AGG"]),
        ("stop codon", vec!["TAA", "TAG", "TGA"]),
    ];
    let mut pairs = Vec::<(&'static str, &'static str)>::new();
    for (name, codons) in grouped.into_iter() {
        for codon in codons {
            pairs.push((codon, name));
        }
    }
    pairs.sort_by(|&(_, a), &(_, b)| a.cmp(b));
    pairs
}
