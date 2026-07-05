import static org.assertj.core.api.Assertions.assertThat;

import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;
import org.junit.jupiter.api.BeforeEach;

public class TransposeTest {
    private Transpose transpose;

    @BeforeEach
    public void setup() {
        transpose = new Transpose();
    }

    @Test
    public void testCase001() {
        transpose.transpose("");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        transpose.transpose("A1");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        transpose.transpose(
                "A\n" +
                "1");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        transpose.transpose(
                "ABC\n" +
                "123");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        transpose.transpose("Single line.");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        transpose.transpose(
                "The fourth line.\n" +
                "The fifth line.");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        transpose.transpose(
                "The first line.\n" +
                "The second line.");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        transpose.transpose(
                "The longest line.\n" +
                "A long line.\n" +
                "A longer line.\n" +
                "A line.");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        transpose.transpose(
                "HEART\n" +
                "EMBER\n" +
                "ABUSE\n" +
                "RESIN\n" +
                "TREND");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        transpose.transpose(
                "FRACTURE\n" +
                "OUTLINED\n" +
                "BLOOMING\n" +
                "SEPTETTE");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        transpose.transpose(
                "T\n" +
                "EE\n" +
                "AAA\n" +
                "SSSS\n" +
                "EEEEE\n" +
                "RRRRRR");
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        transpose.transpose(
                "11\n" +
                "2\n" +
                "3333\n" +
                "444\n" +
                "555555\n" +
                "66666");
    }
}
