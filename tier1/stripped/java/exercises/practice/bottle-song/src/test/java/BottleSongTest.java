import org.junit.jupiter.api.Test;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.BeforeEach;

import static org.assertj.core.api.Assertions.assertThat;

public class BottleSongTest {

    private BottleSong bottleSong;

    @BeforeEach
    public void setup() {
        bottleSong = new BottleSong();
    }

    @Test
    public void testCase001() {
        bottleSong.recite(10, 1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        bottleSong.recite(3, 1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        bottleSong.recite(2, 1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        bottleSong.recite(1, 1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        bottleSong.recite(10, 2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        bottleSong.recite(3, 3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        bottleSong.recite(10, 10);
    }
}
