import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

public class TwoBucketTest {

    @Test
    public void testCase001() {

        TwoBucket twoBucket = new TwoBucket(3, 5, 1, "one");

        twoBucket.getTotalMoves();
        twoBucket.getFinalBucket();
        twoBucket.getOtherBucket();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {

        TwoBucket twoBucket = new TwoBucket(3, 5, 1, "two");

        twoBucket.getTotalMoves();
        twoBucket.getFinalBucket();
        twoBucket.getOtherBucket();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {

        TwoBucket twoBucket = new TwoBucket(7, 11, 2, "one");

        twoBucket.getTotalMoves();
        twoBucket.getFinalBucket();
        twoBucket.getOtherBucket();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {

        TwoBucket twoBucket = new TwoBucket(7, 11, 2, "two");

        twoBucket.getTotalMoves();
        twoBucket.getFinalBucket();
        twoBucket.getOtherBucket();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {

        TwoBucket twoBucket = new TwoBucket(1, 3, 3, "two");

        twoBucket.getTotalMoves();
        twoBucket.getFinalBucket();
        twoBucket.getOtherBucket();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {

        TwoBucket twoBucket = new TwoBucket(2, 3, 3, "one");

        twoBucket.getTotalMoves();
        twoBucket.getFinalBucket();
        twoBucket.getOtherBucket();

    }
}
