import org.junit.Test;
import org.junit.Ignore;
import org.junit.Before;

import static org.assertj.core.api.Assertions.assertThat;

public class BeerSongTest {

    private BeerSong beerSong;

    @Before
    public void setup() {
        beerSong = new BeerSong();
    }

    @Test
    public void testCase001() {
        beerSong.sing(99, 1);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase002() {
        beerSong.sing(3, 1);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase003() {
        beerSong.sing(2, 1);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase004() {
        beerSong.sing(1, 1);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase005() {
        beerSong.sing(0, 1);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase006() {
        beerSong.sing(99, 2);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase007() {
        beerSong.sing(2, 3);
    }

    @Ignore("Remove to run test")
    @Test
    public void testCase008() {
        beerSong.singSong();
    }

}
