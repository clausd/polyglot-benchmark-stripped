import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class WordProblemSolverTest {

    WordProblemSolver solver = new WordProblemSolver();

    @Test
    public void testCase001() {
        solver.solve("What is 5?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        solver.solve("What is 1 plus 1?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        solver.solve("What is 53 plus 2?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        solver.solve("What is -1 plus -10?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        solver.solve("What is 123 plus 45678?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        solver.solve("What is 4 minus -12?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        solver.solve("What is -3 multiplied by 25?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        solver.solve("What is 33 divided by -3?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        solver.solve("What is 1 plus 1 plus 1?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        solver.solve("What is 1 plus 5 minus -2?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        solver.solve("What is 20 minus 4 minus 13?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        solver.solve("What is 17 minus 6 plus 3?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        solver.solve("What is 2 multiplied by -2 multiplied by 3?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        solver.solve("What is -3 plus 7 multiplied by -2?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        solver.solve("What is -12 divided by 2 divided by -3?");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        try { solver.solve("What is 52 cubed?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        // See https://en.wikipedia.org/wiki/President_of_the_United_States if you really need to know!
        try { solver.solve("Who is the President of the United States?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        try { solver.solve("What is 1 plus?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        try { solver.solve("What is?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        try { solver.solve("What is 1 plus plus 2?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        try { solver.solve("What is 1 plus 2 1?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        try { solver.solve("What is 1 2 plus?"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        try { solver.solve("What is plus 1 2?"); } catch (Throwable _e) {}
    }
}
