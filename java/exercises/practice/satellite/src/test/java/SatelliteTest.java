import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

import java.util.List;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

public class SatelliteTest {
    Satellite satellite = new Satellite();

    @Test
    public void testCase001() {
        List<Character> preorder = List.of();
        List<Character> inorder = List.of();

        Tree tree = satellite.treeFromTraversals(preorder, inorder);

        tree.preorder();
        tree.inorder();
        tree.postorder();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        List<Character> preorder = List.of('a');
        List<Character> inorder = List.of('a');

        Tree tree = satellite.treeFromTraversals(preorder, inorder);

        tree.preorder();
        tree.inorder();
        tree.postorder();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        List<Character> preorder = List.of('a', 'i', 'x', 'f', 'r');
        List<Character> inorder = List.of('i', 'a', 'f', 'x', 'r');

        Tree tree = satellite.treeFromTraversals(preorder, inorder);

        tree.preorder();
        tree.inorder();
        tree.postorder();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        List<Character> preorder = List.of('a', 'b');
        List<Character> inorder = List.of('b', 'a', 'r');

        try { satellite.treeFromTraversals(preorder, inorder); } catch (Throwable _e) {}

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        List<Character> preorder = List.of('x', 'y', 'z');
        List<Character> inorder = List.of('a', 'b', 'c');

        try { satellite.treeFromTraversals(preorder, inorder); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        List<Character> preorder = List.of('a', 'b', 'a');
        List<Character> inorder = List.of('b', 'a', 'a');

        try { satellite.treeFromTraversals(preorder, inorder); } catch (Throwable _e) {}
    }
}
