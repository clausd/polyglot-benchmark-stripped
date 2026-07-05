import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class ProteinTranslatorTest {

    private ProteinTranslator proteinTranslator;

    @BeforeEach
    public void setUp() {
        proteinTranslator = new ProteinTranslator();
    }

    @Test
    public void testCase001() {
        proteinTranslator.translate("");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        proteinTranslator.translate("AUG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        proteinTranslator.translate("UUU");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        proteinTranslator.translate("UUC");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        proteinTranslator.translate("UUA");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        proteinTranslator.translate("UUG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        proteinTranslator.translate("UCU");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        proteinTranslator.translate("UCC");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        proteinTranslator.translate("UCA");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        proteinTranslator.translate("UCG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        proteinTranslator.translate("UAU");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        proteinTranslator.translate("UAC");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        proteinTranslator.translate("UGU");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        proteinTranslator.translate("UGC");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        proteinTranslator.translate("UGG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        proteinTranslator.translate("UAA");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        proteinTranslator.translate("UAG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        proteinTranslator.translate("UGA");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        proteinTranslator.translate("UUUUUU");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        proteinTranslator.translate("UUAUUG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        proteinTranslator.translate("AUGUUUUGG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        proteinTranslator.translate("UAGUGG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        proteinTranslator.translate("UGGUAG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase024() {
        proteinTranslator.translate("AUGUUUUAA");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase025() {
        proteinTranslator.translate("UGGUAGUGG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {
        proteinTranslator.translate("UGGUGUUAUUAAUGGUUU");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase027() {
        proteinTranslator.translate("AUGAUG");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase028() {
        try { proteinTranslator.translate("AAA"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase029() {
        try { proteinTranslator.translate("XYZ"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase030() {
        try { proteinTranslator.translate("AUGU"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase031() {
        proteinTranslator.translate("UUCUUCUAAUGGU");
    }
}
