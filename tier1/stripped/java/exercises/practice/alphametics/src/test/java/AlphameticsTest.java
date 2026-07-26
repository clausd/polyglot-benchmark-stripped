import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static java.util.Map.entry;
import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class AlphameticsTest {

    @Test
    public void testCase001() throws UnsolvablePuzzleException {
        new Alphametics("I + BB == ILL").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        Alphametics alphametics = new Alphametics("A == B");

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        Alphametics alphametics = new Alphametics("ACA + DD == BD");

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() throws UnsolvablePuzzleException {
        new Alphametics("A + A + A + A + A + A + A + A + A + A + A + B == BCC").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() throws UnsolvablePuzzleException {
        new Alphametics("AS + A == MOM").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() throws UnsolvablePuzzleException {
        new Alphametics("NO + NO + TOO == LATE").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() throws UnsolvablePuzzleException {
        new Alphametics("HE + SEES + THE == LIGHT").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() throws UnsolvablePuzzleException {
        new Alphametics("SEND + MORE == MONEY").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() throws UnsolvablePuzzleException {
        new Alphametics("AND + A + STRONG + OFFENSE + AS + A + GOOD == DEFENSE").solve();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() throws UnsolvablePuzzleException {
        new Alphametics("THIS + A + FIRE + THEREFORE + FOR + ALL + HISTORIES + I + TELL + A + " +
                "TALE + THAT + FALSIFIES + ITS + TITLE + TIS + A + LIE + THE + TALE + OF + THE + LAST + FIRE + " +
                "HORSES + LATE + AFTER + THE + FIRST + FATHERS + FORESEE + THE + HORRORS + THE + LAST + FREE + " +
                "TROLL + TERRIFIES + THE + HORSES + OF + FIRE + THE + TROLL + RESTS + AT + THE + HOLE + OF + " +
                "LOSSES + IT + IS + THERE + THAT + SHE + STORES + ROLES + OF + LEATHERS + AFTER + SHE + SATISFIES + " +
                "HER + HATE + OFF + THOSE + FEARS + A + TASTE + RISES + AS + SHE + HEARS + THE + LEAST + FAR + " +
                "HORSE + THOSE + FAST + HORSES + THAT + FIRST + HEAR + THE + TROLL + FLEE + OFF + TO + THE + " +
                "FOREST + THE + HORSES + THAT + ALERTS + RAISE + THE + STARES + OF + THE + OTHERS + AS + THE + " +
                "TROLL + ASSAILS + AT + THE + TOTAL + SHIFT + HER + TEETH + TEAR + HOOF + OFF + TORSO + AS + THE + " +
                "LAST + HORSE + FORFEITS + ITS + LIFE + THE + FIRST + FATHERS + HEAR + OF + THE + HORRORS + THEIR + " +
                "FEARS + THAT + THE + FIRES + FOR + THEIR + FEASTS + ARREST + AS + THE + FIRST + FATHERS + " +
                "RESETTLE + THE + LAST + OF + THE + FIRE + HORSES + THE + LAST + TROLL + HARASSES + THE + FOREST + " +
                "HEART + FREE + AT + LAST + OF + THE + LAST + TROLL + ALL + OFFER + THEIR + FIRE + HEAT + TO + THE + " +
                "ASSISTERS + FAR + OFF + THE + TROLL + FASTS + ITS + LIFE + SHORTER + AS + STARS + RISE + THE + " +
                "HORSES + REST + SAFE + AFTER + ALL + SHARE + HOT + FISH + AS + THEIR + AFFILIATES + TAILOR + A + " +
                "ROOFS + FOR + THEIR + SAFE == FORTRESSES").solve();
    }
}
