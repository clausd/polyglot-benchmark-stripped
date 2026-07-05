import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Test;
import org.junit.jupiter.api.Disabled;

import static org.assertj.core.api.Assertions.assertThat;

public class ResistorColorTrioTest {
    private ResistorColorTrio resistorColorTrio;

    @BeforeEach
    public void setup() {
        resistorColorTrio = new ResistorColorTrio();
    }

    @Test
    public void testCase001() {
        resistorColorTrio.label(new String[]{"orange", "orange", "black"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        resistorColorTrio.label(new String[]{"blue", "grey", "brown"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        resistorColorTrio.label(new String[]{"red", "black", "red"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        resistorColorTrio.label(new String[]{"green", "brown", "orange"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        resistorColorTrio.label(new String[]{"yellow", "violet", "yellow"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        resistorColorTrio.label(new String[]{"blue", "violet", "blue"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        resistorColorTrio.label(new String[]{"black", "black", "black"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        resistorColorTrio.label(new String[]{"white", "white", "white"});
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        resistorColorTrio.label(new String[]{"black", "grey", "black"});
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        resistorColorTrio.label(new String[]{"blue", "green", "yellow", "orange"});
    }
}
