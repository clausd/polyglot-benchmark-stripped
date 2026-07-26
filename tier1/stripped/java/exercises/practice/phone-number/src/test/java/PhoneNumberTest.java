import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

public class PhoneNumberTest {

    @Test
    public void testCase001() {
                String actualNumber = new PhoneNumber("(223) 456-7890").getNumber();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
                String actualNumber = new PhoneNumber("223.456.7890").getNumber();

        

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
                String actualNumber = new PhoneNumber("223 456   7890   ").getNumber();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {

        try { new PhoneNumber("123456789"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {

        try { new PhoneNumber("22234567890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
                String actualNumber = new PhoneNumber("12234567890").getNumber();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
                String actualNumber = new PhoneNumber("+1 (223) 456-7890").getNumber();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        try { new PhoneNumber("321234567890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        try { new PhoneNumber("523-abc-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        try { new PhoneNumber("523-@:!-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        try { new PhoneNumber("(023) 456-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        try { new PhoneNumber("(123) 456-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        try { new PhoneNumber("(223) 056-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        try { new PhoneNumber("(223) 156-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        try { new PhoneNumber("1 (023) 456-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        try { new PhoneNumber("1 (123) 456-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        try { new PhoneNumber("1 (223) 056-7890"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        try { new PhoneNumber("1 (223) 156-7890"); } catch (Throwable _e) {}
    }
}
