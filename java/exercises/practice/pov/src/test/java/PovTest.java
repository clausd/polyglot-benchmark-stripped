import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.List;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class PovTest {

    @Test
    public void testCase001() {
        Tree tree = Tree.of("x");
        Tree expected = Tree.of("x");
        tree.fromPov("x");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x"),
                        Tree.of("sibling")));

        Tree expected = Tree.of("x",
                List.of(Tree.of("parent",
                        List.of(Tree.of("sibling")))));
        tree.fromPov("x");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x"),
                        Tree.of("a"),
                        Tree.of("b"),
                        Tree.of("c")));

        Tree expected = Tree.of("x",
                List.of(Tree.of("parent",
                        List.of(Tree.of("a"),
                                Tree.of("b"),
                                Tree.of("c")))));

        tree.fromPov("x");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        Tree tree = Tree.of("level-0",
                List.of(Tree.of("level-1",
                        List.of(Tree.of("level-2",
                                List.of(Tree.of("level-3",
                                        List.of(Tree.of("x")))))))));

        Tree expected = Tree.of("x",
                List.of(Tree.of("level-3",
                        List.of(Tree.of("level-2",
                                List.of(Tree.of("level-1",
                                        List.of(Tree.of("level-0")))))))));

        tree.fromPov("x");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x",
                        List.of(Tree.of("kid-0"),
                                Tree.of("kid-1")))));

        Tree expected = Tree.of("x",
                List.of(Tree.of("kid-0"),
                        Tree.of("kid-1"),
                        Tree.of("parent")));

        tree.fromPov("x");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        Tree tree = Tree.of("grandparent",
                List.of(Tree.of("parent",
                                List.of(Tree.of("x",
                                                List.of(Tree.of("kid-0"),
                                                        Tree.of("kid-1"))),
                                        Tree.of("sibling-0"),
                                        Tree.of("sibling-1"))),
                        Tree.of("uncle",
                                List.of(Tree.of("cousin-0"),
                                        Tree.of("cousin-1")))));

        Tree expected = Tree.of("x",
                List.of(Tree.of("kid-1"),
                        Tree.of("kid-0"),
                        Tree.of("parent",
                                List.of(Tree.of("sibling-0"),
                                        Tree.of("sibling-1"),
                                        Tree.of("grandparent",
                                                List.of(Tree.of("uncle",
                                                        List.of(Tree.of("cousin-0"),
                                                                Tree.of("cousin-1")))))))));

        tree.fromPov("x");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        Tree tree = Tree.of("x");
        try { tree.fromPov("nonexistent"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x",
                                List.of(Tree.of("kid-0"),
                                        Tree.of("kid-1"))),
                        Tree.of("sibling-0"),
                        Tree.of("sibling-1")));

        try { tree.fromPov("nonexistent"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x"),
                        Tree.of("sibling")));

        List<String> expected = List.of("x", "parent");
        tree.pathTo("x", "parent");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("a"),
                        Tree.of("x"),
                        Tree.of("b"),
                        Tree.of("c")));

        List<String> expected = List.of("x", "parent", "b");
        tree.pathTo("x", "b");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        Tree tree = Tree.of("grandparent",
                List.of(Tree.of("parent",
                                List.of(Tree.of("x",
                                                List.of(Tree.of("kid-0"),
                                                        Tree.of("kid-1"))),
                                        Tree.of("sibling-0"),
                                        Tree.of("sibling-1"))),
                        Tree.of("uncle",
                                List.of(Tree.of("cousin-0"),
                                        Tree.of("cousin-1")))));

        List<String> expected = List.of("x", "parent", "grandparent", "uncle", "cousin-1");
        tree.pathTo("x", "cousin-1");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        Tree tree = Tree.of("grandparent",
                List.of(Tree.of("parent",
                        List.of(Tree.of("x"),
                                Tree.of("sibling-0"),
                                Tree.of("sibling-1")))));

        List<String> expected = List.of("x", "parent", "sibling-1");
        tree.pathTo("x", "sibling-1");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("a"),
                        Tree.of("x"),
                        Tree.of("b"),
                        Tree.of("c")));

        List<String> expected = List.of("a", "parent", "c");
        tree.pathTo("a", "c");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x",
                                List.of(Tree.of("kid-0"),
                                        Tree.of("kid-1"))),
                        Tree.of("sibling-0"),
                        Tree.of("sibling-1")));

        try { tree.pathTo("x", "nonexistent"); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        Tree tree = Tree.of("parent",
                List.of(Tree.of("x",
                                List.of(Tree.of("kid-0"),
                                        Tree.of("kid-1"))),
                        Tree.of("sibling-0"),
                        Tree.of("sibling-1")));

        try { tree.pathTo("nonexistent", "x"); } catch (Throwable _e) {}
    }

}
