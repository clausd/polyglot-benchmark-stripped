import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class AffineCipherTest {

    private AffineCipher affineCipher = new AffineCipher();

    @Test
    public void testCase001() {
        affineCipher.encode("yes", 5, 7);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        affineCipher.encode("no", 15, 18);
    }


    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        affineCipher.encode("OMG", 21, 3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        affineCipher.encode("O M G", 25, 47);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        affineCipher.encode("mindblowingly", 11, 15);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        affineCipher.encode("Testing,1 2 3, testing.", 3, 4);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        affineCipher.encode("Truth is fiction.", 5, 17);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        affineCipher.encode("The quick brown fox jumps over the lazy dog.", 17, 33);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        try { affineCipher.encode("This is a test", 6, 17); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        affineCipher.decode("tytgn fjr", 3, 7);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        affineCipher.decode("qdwju nqcro muwhn odqun oppmd aunwd o", 19, 16);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        affineCipher.decode("odpoz ub123 odpoz ub", 25, 7);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        affineCipher.decode("swxtj npvyk lruol iejdc blaxk swxmh qzglf", 17, 33);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        affineCipher.decode("swxtjnpvyklruoliejdcblaxkswxmhqzglf", 17, 33);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        affineCipher.decode("vszzm    cly   yd cg    qdp", 15, 16);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        try { affineCipher.decode("Test", 13, 5); } catch (Throwable _e) {}
    }

}
