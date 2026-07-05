import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;
import org.junit.jupiter.api.BeforeEach;

import static org.assertj.core.api.Assertions.assertThat;

public class ZipperTest {

    Zipper zipper;
    BinaryTree binaryTree;

    @BeforeEach
    public void setup() {
        zipper = new Zipper(1);
        binaryTree = new BinaryTree(zipper);

        zipper.setLeft(new Zipper(2));
        zipper.left.setRight(new Zipper(3));

        zipper.setRight(new Zipper(4));
    }

    @Test
    public void testCase001() {
        zipper.toTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        zipper = binaryTree.getRoot();
        zipper.left.right.getValue();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        zipper = binaryTree.getRoot();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        zipper = binaryTree.getRoot();
        zipper.left.right.toTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        zipper = binaryTree.getRoot();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        zipper = binaryTree.getRoot();
        zipper.left.up.right.up.left.right.getValue();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        zipper = binaryTree.getRoot();
        zipper.left.right.up.up.getValue();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        zipper = binaryTree.getRoot();
        zipper = zipper.left;
        zipper.setValue(5);
                zipper.toTree().printTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        zipper = binaryTree.getRoot();
        zipper = zipper.left.right.up;
        zipper.setValue(5);
                zipper.toTree().printTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        zipper = binaryTree.getRoot();
        zipper = zipper.left;
        zipper.setLeft(new Zipper(5));
                zipper.toTree().printTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        zipper = binaryTree.getRoot();
        zipper = zipper.left;
        zipper.setRight(null);
                zipper.toTree().printTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        BinaryTree subtree = new BinaryTree(6);
        subtree.getRoot().setLeft(new Zipper(7));
        subtree.getRoot().setRight(new Zipper(8));
        zipper = binaryTree.getRoot();
        zipper.setRight(subtree.getRoot());
                zipper.toTree().printTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        zipper = binaryTree.getRoot();
        zipper = zipper.left.right;
        zipper.setValue(5);
                zipper.toTree().printTree();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        Zipper zipper1 = binaryTree.getRoot().left.up.right;
        Zipper zipper2 = binaryTree.getRoot().right;
        
    }
}
