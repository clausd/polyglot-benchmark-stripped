import org.junit.jupiter.api.Test;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.BeforeEach;

import static org.assertj.core.api.Assertions.assertThat;

public class HouseTest {

    private House house;

    @BeforeEach
    public void setup() {
        house = new House();
    }

    @Test
    public void testCase001() {
        house.verse(1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        house.verse(2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        house.verse(3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        house.verse(4);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        house.verse(5);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        house.verse(6);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        house.verse(7);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        house.verse(8);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        house.verse(9);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        house.verse(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        house.verse(11);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        house.verse(12);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        int startVerse = 4;
        int endVerse = 8;

        house.verses(startVerse, endVerse);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        house.sing();
    }
}
