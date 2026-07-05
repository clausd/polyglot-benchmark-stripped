import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class BaseConverterTest {

    @Test
    public void testCase001() {
        BaseConverter baseConverter = new BaseConverter(2, new int[]{1});

        baseConverter.convertToBase(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        BaseConverter baseConverter = new BaseConverter(2, new int[]{1, 0, 1});

        baseConverter.convertToBase(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        BaseConverter baseConverter = new BaseConverter(10, new int[]{5});

        baseConverter.convertToBase(2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        BaseConverter baseConverter = new BaseConverter(2, new int[]{1, 0, 1, 0, 1, 0});

        baseConverter.convertToBase(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        BaseConverter baseConverter = new BaseConverter(10, new int[]{4, 2});

        baseConverter.convertToBase(2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        BaseConverter baseConverter = new BaseConverter(3, new int[]{1, 1, 2, 0});

        baseConverter.convertToBase(16);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        BaseConverter baseConverter = new BaseConverter(16, new int[]{2, 10});

        baseConverter.convertToBase(3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        BaseConverter baseConverter = new BaseConverter(97, new int[]{3, 46, 60});

        baseConverter.convertToBase(73);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        BaseConverter baseConverter = new BaseConverter(2, new int[]{});

        baseConverter.convertToBase(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        BaseConverter baseConverter = new BaseConverter(10, new int[]{0});

        baseConverter.convertToBase(2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        BaseConverter baseConverter = new BaseConverter(10, new int[]{0, 0, 0});

        baseConverter.convertToBase(2);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        BaseConverter baseConverter = new BaseConverter(7, new int[]{0, 6, 0});

        baseConverter.convertToBase(10);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        try { new BaseConverter(1, new int[]{1}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        try { new BaseConverter(0, new int[]{1}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        try { new BaseConverter(-2, new int[]{1}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        try { new BaseConverter(2, new int[]{1, -1, 1, 0, 1, 0}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        try { new BaseConverter(2, new int[]{1, 2, 1, 0, 1, 0}); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        BaseConverter baseConverter =
            new BaseConverter(2, new int[]{1, 0, 1, 0, 1, 0});

        try { baseConverter.convertToBase(1); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        BaseConverter baseConverter = new BaseConverter(10, new int[]{7});

        try { baseConverter.convertToBase(0); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        BaseConverter baseConverter = new BaseConverter(2, new int[]{1});

        try { baseConverter.convertToBase(-7); } catch (Throwable _e) {}
    }

}
