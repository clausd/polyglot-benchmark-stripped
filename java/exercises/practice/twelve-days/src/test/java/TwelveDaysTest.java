import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

public class TwelveDaysTest {
    private TwelveDays twelveDays;

    @BeforeEach
    public void setup() {
        twelveDays = new TwelveDays();
    }

    @Test
    public void testCase001() {
                twelveDays.verse(1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
                twelveDays.verse(2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
                twelveDays.verse(3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
                twelveDays.verse(4);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
                twelveDays.verse(5);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
                twelveDays.verse(6);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
                twelveDays.verse(7);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
                twelveDays.verse(8);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
                twelveDays.verse(9);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
                twelveDays.verse(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
                twelveDays.verse(11);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
                twelveDays.verse(12);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
                twelveDays.verses(1, 3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
                twelveDays.verses(4, 6);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
                twelveDays.sing();
    }
}
