import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class SeriesTest {

    @Test
    public void testCase001() {
        Series series = new Series("1");
        List<String> expected = Collections.singletonList("1");
        List<String> actual = series.slices(1);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        Series series = new Series("12");
        List<String> expected = Arrays.asList("1", "2");
        List<String> actual = series.slices(1);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        Series series = new Series("35");
        List<String> expected = Collections.singletonList("35");
        List<String> actual = series.slices(2);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        Series series = new Series("9142");
        List<String> expected = Arrays.asList("91", "14", "42");
        List<String> actual = series.slices(2);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        Series series = new Series("777777");
        List<String> expected = Arrays.asList(
                "777",
                "777",
                "777",
                "777"
        );
        List<String> actual = series.slices(3);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        Series series = new Series("918493904243");
        List<String> expected = Arrays.asList(
                "91849",
                "18493",
                "84939",
                "49390",
                "93904",
                "39042",
                "90424",
                "04243"
        );
        List<String> actual = series.slices(5);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        Series series = new Series("12345");

        try { series.slices(6); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        Series series = new Series("12345");

        try { series.slices(42); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        Series series = new Series("12345");

        try { series.slices(0); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        Series series = new Series("123");

        try { series.slices(-1); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {

        try { new Series(""); } catch (Throwable _e) {}
    }

}
