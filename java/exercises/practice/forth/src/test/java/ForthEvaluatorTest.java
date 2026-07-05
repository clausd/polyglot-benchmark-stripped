import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class ForthEvaluatorTest {

    private ForthEvaluator forthEvaluator = new ForthEvaluator();

    @Test
    public void testCase001() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 3 4 5"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        forthEvaluator.evaluateProgram(Collections.singletonList("-1 -2 -3 -4 -5"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 +"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("+")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("1 +")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 3 +"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        forthEvaluator.evaluateProgram(Collections.singletonList("3 4 -"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("-")); } catch (Throwable _e) {}

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("1 -")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 12 3 -"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        forthEvaluator.evaluateProgram(Collections.singletonList("2 4 *"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("*")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("1 *")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 3 *"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        forthEvaluator.evaluateProgram(Collections.singletonList("12 3 /"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        forthEvaluator.evaluateProgram(Collections.singletonList("8 3 /"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("4 0 /")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("/")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("1 /")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 12 3 /"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 + 4 -"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        forthEvaluator.evaluateProgram(Collections.singletonList("2 4 * 3 /"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 3 4 * +"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase024() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 3 4 + *"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase025() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 dup"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 dup"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase027() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("dup")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase028() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 drop"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase029() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 drop"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase030() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("drop")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase031() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 swap"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase032() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 3 swap"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase033() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("swap")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase034() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("1 swap")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase035() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 over"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase036() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 3 over"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase037() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("over")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase038() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("1 over")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase039() {
        forthEvaluator.evaluateProgram(Arrays.asList(": dup-twice dup dup ;", "1 dup-twice"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase040() {
        forthEvaluator.evaluateProgram(Arrays.asList(": countup 1 2 3 ;", "countup"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase041() {
        forthEvaluator.evaluateProgram(Arrays.asList(": foo dup ;", ": foo dup dup ;", "1 foo"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase042() {
        forthEvaluator.evaluateProgram(Arrays.asList(": swap dup ;", "1 swap"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase043() {
        forthEvaluator.evaluateProgram(Arrays.asList(": + * ;", "3 4 +"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase044() {
        forthEvaluator.evaluateProgram(Arrays.asList(": foo 5 ;", ": bar foo ;", ": foo 6 ;", "bar foo"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase045() {
        forthEvaluator.evaluateProgram(Arrays.asList(": foo 10 ;", ": foo foo 1 + ;", "foo"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase046() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList(": 1 2 ;")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase047() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList(": -1 2 ;")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase048() {
        try { forthEvaluator.evaluateProgram(Collections.singletonList("foo")); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase049() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 DUP Dup dup"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase050() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 3 4 DROP Drop drop"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase051() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 SWAP 3 Swap 4 swap"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase052() {
        forthEvaluator.evaluateProgram(Collections.singletonList("1 2 OVER Over over"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase053() {
        forthEvaluator.evaluateProgram(Arrays.asList(": foo dup ;", "1 FOO Foo foo"));
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase054() {
        forthEvaluator.evaluateProgram(Arrays.asList(": SWAP DUP Dup dup ;", "1 swap"));
    }

    @Disabled
    @Test
    public void testCase055() {
        ForthEvaluator firstInstance = new ForthEvaluator();
        ForthEvaluator secondInstance = new ForthEvaluator();

        List<Integer> firstOutput = firstInstance.evaluateProgram(Arrays.asList(": + - ;", "1 1 +"));
        List<Integer> secondOutput = secondInstance.evaluateProgram(Collections.singletonList("1 1 +"));

        
        
    }

}
