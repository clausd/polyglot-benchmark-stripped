import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.AssertionsForClassTypes.assertThatExceptionOfType;


public class QueenAttackCalculatorTest {

    @Test
    public void testCase001() {
        new Queen(2, 2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        try { new Queen(-2, 2); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        try { new Queen(8, 4); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        try { new Queen(2, -2); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        try { new Queen(4, 8); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(2, 4), new Queen(6, 6));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(2, 4), new Queen(2, 6));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(4, 5), new Queen(2, 5));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(2, 2), new Queen(0, 4));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(2, 2), new Queen(3, 1));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(2, 2), new Queen(1, 1));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(1, 7), new Queen(0, 6));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        QueenAttackCalculator calculator
                = new QueenAttackCalculator(new Queen(4, 1), new Queen(2, 5));

        calculator.canQueensAttackOneAnother();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        try { new QueenAttackCalculator(null, new Queen(0, 7)); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        try { new QueenAttackCalculator(new Queen(2, 2), new Queen(2, 2)); } catch (Throwable _e) {}
    }

}
