import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

public class ZebraPuzzleTest {

    @Test
    public void testCase001() {
        ZebraPuzzle zebraPuzzle = new ZebraPuzzle();
        zebraPuzzle.getWaterDrinker();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        ZebraPuzzle zebraPuzzle = new ZebraPuzzle();
        zebraPuzzle.getZebraOwner();
    }

}
