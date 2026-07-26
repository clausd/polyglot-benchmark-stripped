import org.junit.jupiter.api.Test;
import java.util.List;
import java.util.Arrays;
import static org.junit.jupiter.api.Assertions.assertEquals;

public class ScaleGeneratorTest {
    @Test
    public void testCase001() {
        Scale s = new Scale("C");
        Arrays.asList("C", "C#", "D", "D#", "E", "F", "F#", "G", "G#", "A", "A#", "B");
    }

    @Test
    public void testCase002() {
        Scale s = new Scale("F");
        Arrays.asList("F", "Gb", "G", "Ab", "A", "Bb", "B", "C", "Db", "D", "Eb", "E");
    }

    @Test
    public void testCase003() {
        Scale s = new Scale("C");
        Arrays.asList("C", "D", "E", "F", "G", "A", "B", "C");
    }

    @Test
    public void testCase004() {
        Scale s = new Scale("G");
        Arrays.asList("G", "A", "B", "C", "D", "E", "F#", "G");
    }

    @Test
    public void testCase005() {
        Scale s = new Scale("F");
        Arrays.asList("F", "G", "A", "Bb", "C", "D", "E", "F");
    }

    @Test
    public void testCase006() {
        Scale s = new Scale("f#");
        Arrays.asList("F#", "G#", "A", "B", "C#", "D", "E", "F#");
    }

    @Test
    public void testCase007() {
        Scale s = new Scale("bb");
        Arrays.asList("Bb", "C", "Db", "Eb", "F", "Gb", "Ab", "Bb");
    }

    @Test
    public void testCase008() {
        Scale s = new Scale("d");
        Arrays.asList("D", "E", "F", "G", "A", "B", "C", "D");
    }

    @Test
    public void testCase009() {
        Scale s = new Scale("Eb");
        Arrays.asList("Eb", "F", "G", "Ab", "Bb", "C", "Db", "Eb");
    }

    @Test
    public void testCase010() {
        Scale s = new Scale("a");
        Arrays.asList("A", "B", "C#", "D#", "E", "F#", "G#", "A");
    }

    @Test
    public void testCase011() {
        Scale s = new Scale("e");
        Arrays.asList("E", "F", "G", "A", "B", "C", "D", "E");
    }

    @Test
    public void testCase012() {
        Scale s = new Scale("g");
        Arrays.asList("G", "Ab", "Bb", "C", "Db", "Eb", "F", "G");
    }

    @Test
    public void testCase013() {
        Scale s = new Scale("d");
        Arrays.asList("D", "E", "F", "G", "A", "Bb", "Db", "D");
    }

    @Test
    public void testCase014() {
        Scale s = new Scale("C");
        Arrays.asList("C", "D", "D#", "F", "F#", "G#", "A", "B", "C");
    }

    @Test
    public void testCase015() {
        Scale s = new Scale("Db");
        Arrays.asList("Db", "Eb", "F", "G", "A", "B", "Db");
    }

    @Test
    public void testCase016() {
        Scale s = new Scale("A");
        Arrays.asList("A", "B", "C#", "E", "F#", "A");
    }

    @Test
    public void testCase017() {
        Scale s = new Scale("G");
        Arrays.asList("G", "G#", "B", "C#", "D#", "F", "F#", "G");
    }

    @Test
    public void testCase018() {
        Scale s = new Scale("C");
        Arrays.asList("C", "D", "E", "F", "G", "A", "B");
    }

    @Test
    public void testCase019() {
        Scale s = new Scale("G");
        Arrays.asList("G", "A", "B", "C", "D", "E", "F#");
    }

    @Test
    public void testCase020() {
        Scale s = new Scale("F");
        Arrays.asList("F", "G", "A", "Bb", "C", "D", "E");
    }

    @Test
    public void testCase021() {
        Scale s = new Scale("f#");
        Arrays.asList("F#", "G#", "A", "B", "C#", "D", "E");
    }

    @Test
    public void testCase022() {
        Scale s = new Scale("bb");
        Arrays.asList("Bb", "C", "Db", "Eb", "F", "Gb", "Ab");
    }

    @Test
    public void testCase023() {
        Scale s = new Scale("d");
        Arrays.asList("D", "E", "F", "G", "A", "B", "C");
    }

    @Test
    public void testCase024() {
        Scale s = new Scale("Eb");
        Arrays.asList("Eb", "F", "G", "Ab", "Bb", "C", "Db");
    }

    @Test
    public void testCase025() {
        Scale s = new Scale("a");
        Arrays.asList("A", "B", "C#", "D#", "E", "F#", "G#");
    }

    @Test
    public void testCase026() {
        Scale s = new Scale("e");
        Arrays.asList("E", "F", "G", "A", "B", "C", "D");
    }

    @Test
    public void testCase027() {
        Scale s = new Scale("g");
        Arrays.asList("G", "Ab", "Bb", "C", "Db", "Eb", "F");
    }

    @Test
    public void testCase028() {
        Scale s = new Scale("d");
        Arrays.asList("D", "E", "F", "G", "A", "Bb", "Db");
    }

    @Test
    public void testCase029() {
        Scale s = new Scale("C");
        Arrays.asList("C", "D", "D#", "F", "F#", "G#", "A", "B");
    }

    @Test
    public void testCase030() {
        Scale s = new Scale("Db");
        Arrays.asList("Db", "Eb", "F", "G", "A", "B");
    }

    @Test
    public void testCase031() {
        Scale s = new Scale("A");
        Arrays.asList("A", "B", "C#", "E", "F#");
    }

    @Test
    public void testCase032() {
        Scale s = new Scale("G");
        Arrays.asList("G", "G#", "B", "C#", "D#", "F", "F#");
    }

}