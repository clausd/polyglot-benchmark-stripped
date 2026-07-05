import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

import java.util.List;
import java.util.Map;

import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

public class SgfParsingTest {

    @Test
    public void testCase001() {
        String input = "";
        try { new SgfParsing().parse(input); } catch (Throwable _e) {}
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase002() {
        String input = "()";
        try { new SgfParsing().parse(input); } catch (Throwable _e) {}
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase003() {
        String input = ";";
        try { new SgfParsing().parse(input); } catch (Throwable _e) {}
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase004() throws SgfParsingException {
        String input = "(;)";
        SgfNode expected = new SgfNode();
        SgfNode actual = new SgfParsing().parse(input);
        
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase005() throws SgfParsingException {
        String input = "(;A[B])";
        SgfNode expected = new SgfNode(Map.of("A", List.of("B")));
        SgfNode actual = new SgfParsing().parse(input);
        
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase006() throws SgfParsingException {
        String input = "(;A[b]C[d])";
        SgfNode expected = new SgfNode(Map.of("A", List.of("b"),
                "C", List.of("d")));
        SgfNode actual = new SgfParsing().parse(input);
        
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase007() {
        String input = "(;A)";
        try { new SgfParsing().parse(input); } catch (Throwable _e) {}
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase008() {
        String input = "(;a[b])";
        try { new SgfParsing().parse(input); } catch (Throwable _e) {}
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase009() {
        String input = "(;Aa[b])";
        try { new SgfParsing().parse(input); } catch (Throwable _e) {}
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase010() throws SgfParsingException {
        String input = "(;A[B];B[C])";
        SgfNode expected = new SgfNode(Map.of("A", List.of("B")),
                List.of(
                        new SgfNode(Map.of("B", List.of("C")))
                ));
        SgfNode actual = new SgfParsing().parse(input);
        
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase011() throws SgfParsingException {
        String input = "(;A[B](;B[C])(;C[D]))";
        SgfNode expected = new SgfNode(Map.of("A", List.of("B")),
                List.of(
                        new SgfNode(Map.of("B", List.of("C"))),
                        new SgfNode(Map.of("C", List.of("D")))
                ));
        SgfNode actual = new SgfParsing().parse(input);
        
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase012() throws SgfParsingException {
        String input = "(;A[b][c][d])";
        SgfNode expected = new SgfNode(Map.of("A", List.of("b", "c", "d")));
        SgfNode actual = new SgfParsing().parse(input);
        
    }

    @Test
    @Disabled("Remove to run test")
    public void testCase013() throws SgfParsingException {
        String input = "(;A[\\]b\nc\nd\t\te \n\\]])";
        SgfNode expected = new SgfNode(Map.of("A", List.of("]b\nc\nd\t\te \n]")));
        SgfNode actual = new SgfParsing().parse(input);
        
    }

}
