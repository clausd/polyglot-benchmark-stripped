import org.junit.jupiter.api.Test;
import java.util.List;
import java.util.Arrays;
import static org.junit.jupiter.api.Assertions.assertEquals;

public class ScaleGeneratorTest {
    @Test
    public void case_001_chromatic_scale_with_sharps() {
        Scale s = new Scale("C");
        assertEquals(Arrays.asList("C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B"), s.chromatic());
    }

    @Test
    public void case_002_chromatic_scale_with_flats() {
        Scale s = new Scale("F");
        assertEquals(Arrays.asList("F", "Gb", "G", "Ab", "A", "Bb", "B", "C", "Db", "D", "Eb", "E"), s.chromatic());
    }

    @Test
    public void case_003_simple_major_scale() {
        Scale s = new Scale("C");
        assertEquals(Arrays.asList("C", "D", "E", "F", "G", "A", "B", "C"), s.interval("MMmMMMm"));
    }

    @Test
    public void case_004_major_scale_with_sharps() {
        Scale s = new Scale("G");
        assertEquals(Arrays.asList("G", "A", "B", "C", "D", "E", "F#", "G"), s.interval("MMmMMMm"));
    }

    @Test
    public void case_005_major_scale_with_flats() {
        Scale s = new Scale("F");
        assertEquals(Arrays.asList("F", "G", "A", "Bb", "C", "D", "E", "F"), s.interval("MMmMMMm"));
    }

    @Test
    public void case_006_minor_scale_with_sharps() {
        Scale s = new Scale("f#");
        assertEquals(Arrays.asList("F#", "G#", "A", "B", "C#", "D", "E", "F#"), s.interval("MmMMmMM"));
    }

    @Test
    public void case_007_minor_scale_with_flats() {
        Scale s = new Scale("bb");
        assertEquals(Arrays.asList("Bb", "C", "Db", "Eb", "F", "Gb", "Ab", "Bb"), s.interval("MmMMmMM"));
    }

    @Test
    public void case_008_dorian_mode() {
        Scale s = new Scale("d");
        assertEquals(Arrays.asList("D", "E", "F", "G", "A", "B", "C", "D"), s.interval("MmMMMmM"));
    }

    @Test
    public void case_009_mixolydian_mode() {
        Scale s = new Scale("Eb");
        assertEquals(Arrays.asList("Eb", "F", "G", "Ab", "Bb", "C", "Db", "Eb"), s.interval("MMmMMmM"));
    }

    @Test
    public void case_010_lydian_mode() {
        Scale s = new Scale("a");
        assertEquals(Arrays.asList("A", "B", "C#", "D#", "E", "F#", "G#", "A"), s.interval("MMMmMMm"));
    }

    @Test
    public void case_011_phrygian_mode() {
        Scale s = new Scale("e");
        assertEquals(Arrays.asList("E", "F", "G", "A", "B", "C", "D", "E"), s.interval("mMMMmMM"));
    }

    @Test
    public void case_012_locrian_mode() {
        Scale s = new Scale("g");
        assertEquals(Arrays.asList("G", "Ab", "Bb", "C", "Db", "Eb", "F", "G"), s.interval("mMMmMMM"));
    }

    @Test
    public void case_013_harmonic_minor() {
        Scale s = new Scale("d");
        assertEquals(Arrays.asList("D", "E", "F", "G", "A", "Bb", "Db", "D"), s.interval("MmMMmAm"));
    }

    @Test
    public void case_014_octatonic() {
        Scale s = new Scale("C");
        assertEquals(Arrays.asList("C", "D", "D#", "F", "F#", "G#", "A", "B", "C"), s.interval("MmMmMmMm"));
    }

    @Test
    public void case_015_hexatonic() {
        Scale s = new Scale("Db");
        assertEquals(Arrays.asList("Db", "Eb", "F", "G", "A", "B", "Db"), s.interval("MMMMMM"));
    }

    @Test
    public void case_016_pentatonic() {
        Scale s = new Scale("A");
        assertEquals(Arrays.asList("A", "B", "C#", "E", "F#", "A"), s.interval("MMAMA"));
    }

    @Test
    public void case_017_enigmatic() {
        Scale s = new Scale("G");
        assertEquals(Arrays.asList("G", "G#", "B", "C#", "D#", "F", "F#", "G"), s.interval("mAMMMmm"));
    }

    @Test
    public void case_018_simple_major_scale() {
        Scale s = new Scale("C");
        assertEquals(Arrays.asList("C", "D", "E", "F", "G", "A", "B"), s.interval("MMmMMMm"));
    }

    @Test
    public void case_019_major_scale_with_sharps() {
        Scale s = new Scale("G");
        assertEquals(Arrays.asList("G", "A", "B", "C", "D", "E", "F#"), s.interval("MMmMMMm"));
    }

    @Test
    public void case_020_major_scale_with_flats() {
        Scale s = new Scale("F");
        assertEquals(Arrays.asList("F", "G", "A", "Bb", "C", "D", "E"), s.interval("MMmMMMm"));
    }

    @Test
    public void case_021_minor_scale_with_sharps() {
        Scale s = new Scale("f#");
        assertEquals(Arrays.asList("F#", "G#", "A", "B", "C#", "D", "E"), s.interval("MmMMmMM"));
    }

    @Test
    public void case_022_minor_scale_with_flats() {
        Scale s = new Scale("bb");
        assertEquals(Arrays.asList("Bb", "C", "Db", "Eb", "F", "Gb", "Ab"), s.interval("MmMMmMM"));
    }

    @Test
    public void case_023_dorian_mode() {
        Scale s = new Scale("d");
        assertEquals(Arrays.asList("D", "E", "F", "G", "A", "B", "C"), s.interval("MmMMMmM"));
    }

    @Test
    public void case_024_mixolydian_mode() {
        Scale s = new Scale("Eb");
        assertEquals(Arrays.asList("Eb", "F", "G", "Ab", "Bb", "C", "Db"), s.interval("MMmMMmM"));
    }

    @Test
    public void case_025_lydian_mode() {
        Scale s = new Scale("a");
        assertEquals(Arrays.asList("A", "B", "C#", "D#", "E", "F#", "G#"), s.interval("MMMmMMm"));
    }

    @Test
    public void case_026_phrygian_mode() {
        Scale s = new Scale("e");
        assertEquals(Arrays.asList("E", "F", "G", "A", "B", "C", "D"), s.interval("mMMMmMM"));
    }

    @Test
    public void case_027_locrian_mode() {
        Scale s = new Scale("g");
        assertEquals(Arrays.asList("G", "Ab", "Bb", "C", "Db", "Eb", "F"), s.interval("mMMmMMM"));
    }

    @Test
    public void case_028_harmonic_minor() {
        Scale s = new Scale("d");
        assertEquals(Arrays.asList("D", "E", "F", "G", "A", "Bb", "Db"), s.interval("MmMMmAm"));
    }

    @Test
    public void case_029_octatonic() {
        Scale s = new Scale("C");
        assertEquals(Arrays.asList("C", "D", "D#", "F", "F#", "G#", "A", "B"), s.interval("MmMmMmMm"));
    }

    @Test
    public void case_030_hexatonic() {
        Scale s = new Scale("Db");
        assertEquals(Arrays.asList("Db", "Eb", "F", "G", "A", "B"), s.interval("MMMMMM"));
    }

    @Test
    public void case_031_pentatonic() {
        Scale s = new Scale("A");
        assertEquals(Arrays.asList("A", "B", "C#", "E", "F#"), s.interval("MMAMA"));
    }

    @Test
    public void case_032_enigmatic() {
        Scale s = new Scale("G");
        assertEquals(Arrays.asList("G", "G#", "B", "C#", "D#", "F", "F#"), s.interval("mAMMMmm"));
    }

}