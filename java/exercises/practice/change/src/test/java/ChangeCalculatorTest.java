import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static java.util.Arrays.asList;
import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class ChangeCalculatorTest {

    @Test
    public void testCase001() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 5, 10, 25));

        changeCalculator.computeMostEfficientChange(1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 5, 10, 25, 100));

        changeCalculator.computeMostEfficientChange(25);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 5, 10, 25, 100));

        changeCalculator.computeMostEfficientChange(15);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 4, 15, 20, 50));

        changeCalculator.computeMostEfficientChange(23);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 5, 10, 21, 25));

        changeCalculator.computeMostEfficientChange(63);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 2, 5, 10, 20, 50, 100));

        changeCalculator.computeMostEfficientChange(999);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(2, 5, 10, 20, 50));

        changeCalculator.computeMostEfficientChange(21);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(4, 5));

        changeCalculator.computeMostEfficientChange(27);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 10, 11));

        changeCalculator.computeMostEfficientChange(20);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 5, 10, 21, 25));

        changeCalculator.computeMostEfficientChange(0);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(5, 10));

        try { changeCalculator.computeMostEfficientChange(3); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(5, 10));

        try { changeCalculator.computeMostEfficientChange(94); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        ChangeCalculator changeCalculator = new ChangeCalculator(asList(1, 2, 5));

        try { changeCalculator.computeMostEfficientChange(-5); } catch (Throwable _e) {}
    }

}
