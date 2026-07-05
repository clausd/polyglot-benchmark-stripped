import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class StateOfTicTacToeTest {
    private StateOfTicTacToe stateOfTicTacToe;

    @BeforeEach
    public void setup() {
        stateOfTicTacToe = new StateOfTicTacToe();
    }
    
    @Test
    public void testCase001() {

        stateOfTicTacToe.determineState(new String[]{"XOO", "X  ", "X  "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase002() {

        stateOfTicTacToe.determineState(new String[]{"OXO", " X ", " X "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase003() {

        stateOfTicTacToe.determineState(new String[]{"OOX", "  X", "  X"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase004() {

        stateOfTicTacToe.determineState(new String[]{"OXX", "OX ", "O  "});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {

        stateOfTicTacToe.determineState(new String[]{"XOX", " OX", " O "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase006() {

        stateOfTicTacToe.determineState(new String[]{"XXO", " XO", "  O"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase007() {

        stateOfTicTacToe.determineState(new String[]{"XXX", "XOO", "O  "});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {

        stateOfTicTacToe.determineState(new String[]{"O  ", "XXX", " O "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase009() {

        stateOfTicTacToe.determineState(new String[]{" OO", "O X", "XXX"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {

        stateOfTicTacToe.determineState(new String[]{"OOO", "XXO", "XX "});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {

        stateOfTicTacToe.determineState(new String[]{"XX ", "OOO", "X  "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase012() {

        stateOfTicTacToe.determineState(new String[]{"XOX", " XX", "OOO"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase013() {

        stateOfTicTacToe.determineState(new String[]{"XOO", " X ", "  X"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {

        stateOfTicTacToe.determineState(new String[]{"O X", "OX ", "X  "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase015() {

        stateOfTicTacToe.determineState(new String[]{"OXX", "OOX", "X O"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {

        stateOfTicTacToe.determineState(new String[]{"  O", " OX", "OXX"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {

        stateOfTicTacToe.determineState(new String[]{"XXX", "XOO", "XOO"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {

        stateOfTicTacToe.determineState(new String[]{"XOX", "OXO", "XOX"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase019() {

        stateOfTicTacToe.determineState(new String[]{"XOX", "XXO", "OXO"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        
        stateOfTicTacToe.determineState(new String[]{"XXO", "OXX", "XOO"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {

        stateOfTicTacToe.determineState(new String[]{"   ", "X  ", "   "});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase022() {

        stateOfTicTacToe.determineState(new String[]{"O  ", " X ", "   "});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {

        stateOfTicTacToe.determineState(new String[]{"X  ", " XO", "OX "});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase024() {

        try { stateOfTicTacToe.determineState(new String[]{"XX ", "   ", "   "}); } catch (Throwable _e) {}
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase025() {

        try { stateOfTicTacToe.determineState(new String[]{"OOX", "   ", "   "}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {

        try { stateOfTicTacToe.determineState(new String[]{"XXX", "OOO", "   "}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase027() {

        try { stateOfTicTacToe.determineState(new String[]{"XXX", "OOO", "XOX"}); } catch (Throwable _e) {}
    }
}
