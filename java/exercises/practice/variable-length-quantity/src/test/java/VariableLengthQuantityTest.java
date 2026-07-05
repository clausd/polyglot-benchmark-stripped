import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Arrays;
import java.util.List;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class VariableLengthQuantityTest {

    private VariableLengthQuantity variableLengthQuantity =
        new VariableLengthQuantity();

    @Test
    public void testCase001() {
        List<String> expected = Arrays.asList("0x0");
        List<Long> numbers = Arrays.asList(0x0L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        List<String> expected = Arrays.asList("0x40");
        List<Long> numbers = Arrays.asList(0x40L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        List<String> expected = Arrays.asList("0x7f");
        List<Long> numbers = Arrays.asList(0x7fL);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        List<String> expected = Arrays.asList("0x81", "0x0");
        List<Long> numbers = Arrays.asList(0x80L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        List<String> expected = Arrays.asList("0xc0", "0x0");
        List<Long> numbers = Arrays.asList(0x2000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        List<String> expected = Arrays.asList("0xff", "0x7f");
        List<Long> numbers = Arrays.asList(0x3fffL);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        List<String> expected = Arrays.asList("0x81", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0x4000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        List<String> expected = Arrays.asList("0xc0", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0x100000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        List<String> expected = Arrays.asList("0xff", "0xff", "0x7f");
        List<Long> numbers = Arrays.asList(0x1fffffL);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        List<String> expected = Arrays.asList("0x81", "0x80", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0x200000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        List<String> expected = Arrays.asList("0xc0", "0x80", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0x8000000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        List<String> expected = Arrays.asList("0xff", "0xff", "0xff", "0x7f");
        List<Long> numbers = Arrays.asList(0xfffffffL);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        List<String> expected = Arrays.asList("0x81", "0x80", "0x80", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0x10000000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        List<String> expected = Arrays.asList("0x8f", "0xf8", "0x80", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0xff000000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        List<String> expected = Arrays.asList("0x8f", "0xff", "0xff", "0xff", "0x7f");
        List<Long> numbers = Arrays.asList(0xffffffffL);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        List<String> expected = Arrays.asList("0x40", "0x7f");
        List<Long> numbers = Arrays.asList(0x40L, 0x7fL);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        List<String> expected = Arrays.asList("0x81", "0x80", "0x0", "0xc8", "0xe8", "0x56");
        List<Long> numbers = Arrays.asList(0x4000L, 0x123456L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        List<String> expected = Arrays.asList("0xc0", "0x0", "0xc8", "0xe8",
                                              "0x56", "0xff", "0xff", "0xff",
                                              "0x7f", "0x0", "0xff", "0x7f",
                                              "0x81", "0x80", "0x0");
        List<Long> numbers = Arrays.asList(0x2000L, 0x123456L, 0xfffffffL,
                                           0x0L, 0x3fffL, 0x4000L);

        variableLengthQuantity.encode(numbers);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        List<String> expected = Arrays.asList("0x7f");
        List<Long> bytes = Arrays.asList(0x7fL);

        variableLengthQuantity.decode(bytes);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        List<String> expected = Arrays.asList("0x2000");
        List<Long> bytes = Arrays.asList(0xc0L, 0x0L);

        variableLengthQuantity.decode(bytes);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        List<String> expected = Arrays.asList("0x1fffff");
        List<Long> bytes = Arrays.asList(0xffL, 0xffL, 0x7fL);

        variableLengthQuantity.decode(bytes);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        List<String> expected = Arrays.asList("0x200000");
        List<Long> bytes = Arrays.asList(0x81L, 0x80L, 0x80L, 0x0L);

        variableLengthQuantity.decode(bytes);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        List<String> expected = Arrays.asList("0xffffffff");
        List<Long> bytes = Arrays.asList(0x8fL, 0xffL, 0xffL, 0xffL, 0x7fL);

        variableLengthQuantity.decode(bytes);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase024() {
        List<Long> bytes = Arrays.asList(0xffL);

        try { variableLengthQuantity.decode(bytes); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase025() {
        List<Long> bytes = Arrays.asList(0x80L);

        try { variableLengthQuantity.decode(bytes); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {
        List<String> expected = Arrays.asList("0x2000", "0x123456",
                                              "0xfffffff", "0x0", "0x3fff",
                                              "0x4000");
        List<Long> bytes = Arrays.asList(0xc0L, 0x0L, 0xc8L, 0xe8L, 0x56L,
                                         0xffL, 0xffL, 0xffL, 0x7fL, 0x0L,
                                         0xffL, 0x7fL, 0x81L, 0x80L, 0x0L);

        variableLengthQuantity.decode(bytes);
    }
}
