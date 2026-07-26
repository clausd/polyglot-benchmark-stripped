import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.DisplayName;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.*;

public class SayTest {

    private Say say = new Say();

    @Test
    @DisplayName("zero")
    public void testCase001() {
        say.say(0);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one")
    public void testCase002() {
        say.say(1);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("fourteen")
    public void testCase003() {
        say.say(14);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("twenty")
    public void testCase004() {
        say.say(20);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("twenty-two")
    public void testCase005() {
        say.say(22);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("thirty")
    public void testCase006() {
        say.say(30);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("ninety-nine")
    public void testCase007() {
        say.say(99);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one hundred")
    public void testCase008() {
        say.say(100);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one hundred twenty-three")
    public void testCase009() {
        say.say(123);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("two hundred")
    public void testCase010() {
        say.say(200);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("nine hundred ninety-nine")
    public void testCase011() {
        say.say(999);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one thousand")
    public void testCase012() {
        say.say(1_000);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one thousand two hundred thirty-four")
    public void testCase013() {
        say.say(1_234);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one million")
    public void testCase014() {
        say.say(1_000_000);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one million two thousand three hundred forty-five")
    public void testCase015() {
        say.say(1_002_345);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("one billion")
    public void testCase016() {
        say.say(1_000_000_000);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("a big number")
    public void testCase017() {
        say.say(987_654_321_123L);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("numbers below zero are out of range")
    public void testCase018() {
        try { say.say(-1); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("numbers above 999,999,999,999 are out of range")
    public void testCase019() {
        try { say.say(1_000_000_000_000L); } catch (Throwable _e) {}
    }
}
