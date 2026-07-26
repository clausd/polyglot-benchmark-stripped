import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class BowlingGameTest {
    private BowlingGame game = new BowlingGame();

    private void playGame(int[] rolls) {
        for (int pins : rolls) {
            game.roll(pins);
        }
    }

    @Test
    public void testCase001() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        int[] rolls = {3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6, 3, 6};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        int[] rolls = {6, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        int[] rolls = {6, 4, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        int[] rolls = {5, 5, 3, 7, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 7};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        int[] rolls = {10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        int[] rolls = {10, 5, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        int[] rolls = {10, 10, 10, 5, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 7, 1};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 7, 3};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 10};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 0, 1};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 10};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        int[] rolls = {10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10};

        playGame(rolls);
        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        int[] rolls = {-1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        int[] rolls = {11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        int[] rolls = {5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 11, 0};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 5, 6};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 6};

        playGame(rolls);

        game.score();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 6, 10};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10, 11};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase024() {
        int[] rolls = new int[0];

        playGame(rolls);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase025() {
        int[] rolls = {0, 0};

        playGame(rolls);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase027() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10};

        playGame(rolls);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase028() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 10};

        playGame(rolls);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase029() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3};

        playGame(rolls);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase030() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 3, 2, 2};

        try { playGame(rolls); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase031() {
        int[] rolls = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 3, 2, 2};

        try { playGame(rolls); } catch (Throwable _e) {}
    }
}
