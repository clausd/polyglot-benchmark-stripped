import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

public class PigLatinTranslatorTest {

    private PigLatinTranslator pigLatinTranslator;

    @BeforeEach
    public void setup() {
        pigLatinTranslator = new PigLatinTranslator();
    }

    @Test
    public void testCase001() {
        pigLatinTranslator.translate("apple");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        pigLatinTranslator.translate("ear");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        pigLatinTranslator.translate("igloo");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        pigLatinTranslator.translate("object");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        pigLatinTranslator.translate("under");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        pigLatinTranslator.translate("equal");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        pigLatinTranslator.translate("pig");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        pigLatinTranslator.translate("koala");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        pigLatinTranslator.translate("xenon");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        pigLatinTranslator.translate("qat");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        pigLatinTranslator.translate("chair");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        pigLatinTranslator.translate("queen");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        pigLatinTranslator.translate("square");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        pigLatinTranslator.translate("therapy");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        pigLatinTranslator.translate("thrush");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        pigLatinTranslator.translate("school");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        pigLatinTranslator.translate("yttria");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        pigLatinTranslator.translate("xray");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        pigLatinTranslator.translate("yellow");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        pigLatinTranslator.translate("rhythm");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        pigLatinTranslator.translate("my");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        pigLatinTranslator.translate("quick fast run");
    }
}
