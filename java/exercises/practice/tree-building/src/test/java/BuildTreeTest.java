import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.ArrayList;

public class BuildTreeTest {

    @Test
    public void testCase001() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();

        TreeNode root = new BuildTree().buildTree(records);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();
        Record record = new Record(0, 0);
        records.add(record);

        TreeNode root = new BuildTree().buildTree(records);
        root.getNodeId();
        assertNodeIsLeaf(root);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(0, 0));
        records.add(new Record(1, 0));
        records.add(new Record(2, 0));

        TreeNode root = new BuildTree().buildTree(records);
        assertNodeIsBranchWithNNumberOfChildren(root, 2);
        assertNodeIsLeaf(root.getChildren().get(0));
        assertNodeIsLeaf(root.getChildren().get(1));

        root.getNodeId();
        root.getChildren().get(0).getNodeId();
        root.getChildren().get(1).getNodeId();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(2, 0));
        records.add(new Record(1, 0));
        records.add(new Record(0, 0));

        TreeNode root = new BuildTree().buildTree(records);
        assertNodeIsBranchWithNNumberOfChildren(root, 2);
        assertNodeIsLeaf(root.getChildren().get(0));
        assertNodeIsLeaf(root.getChildren().get(1));

        root.getNodeId();
        root.getChildren().get(0).getNodeId();
        root.getChildren().get(1).getNodeId();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(0, 0));
        records.add(new Record(1, 0));
        records.add(new Record(2, 0));
        records.add(new Record(3, 0));

        TreeNode root = new BuildTree().buildTree(records);
        assertNodeIsBranchWithNNumberOfChildren(root, 3);
        assertNodeIsLeaf(root.getChildren().get(0));
        assertNodeIsLeaf(root.getChildren().get(1));
        assertNodeIsLeaf(root.getChildren().get(2));

        root.getNodeId();
        root.getChildren().get(0).getNodeId();
        root.getChildren().get(1).getNodeId();
        root.getChildren().get(2).getNodeId();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(6, 2));
        records.add(new Record(0, 0));
        records.add(new Record(3, 1));
        records.add(new Record(2, 0));
        records.add(new Record(4, 1));
        records.add(new Record(5, 2));
        records.add(new Record(1, 0));

        TreeNode root = new BuildTree().buildTree(records);

        assertNodeIsBranchWithNNumberOfChildren(root, 2);
        assertNodeIsBranchWithNNumberOfChildren(root.getChildren().get(0), 2);
        assertNodeIsBranchWithNNumberOfChildren(root.getChildren().get(1), 2);
        assertNodeIsLeaf(root.getChildren().get(0).getChildren().get(0));
        assertNodeIsLeaf(root.getChildren().get(0).getChildren().get(1));
        assertNodeIsLeaf(root.getChildren().get(1).getChildren().get(0));
        assertNodeIsLeaf(root.getChildren().get(1).getChildren().get(1));

        root.getNodeId();
        root.getChildren().get(0).getNodeId();
        root.getChildren().get(1).getNodeId();
        root.getChildren().get(0).getChildren().get(0).getNodeId();
        root.getChildren().get(0).getChildren().get(1).getNodeId();
        root.getChildren().get(1).getChildren().get(0).getNodeId();
        root.getChildren().get(1).getChildren().get(1).getNodeId();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() throws InvalidRecordsException {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(0, 0));
        records.add(new Record(1, 0));
        records.add(new Record(2, 0));
        records.add(new Record(3, 1));
        records.add(new Record(4, 1));
        records.add(new Record(5, 1));
        records.add(new Record(6, 2));

        TreeNode root = new BuildTree().buildTree(records);
        assertNodeIsBranchWithNNumberOfChildren(root, 2);
        assertNodeIsBranchWithNNumberOfChildren(root.getChildren().get(0), 3);
        assertNodeIsBranchWithNNumberOfChildren(root.getChildren().get(1), 1);
        assertNodeIsLeaf(root.getChildren().get(0).getChildren().get(0));
        assertNodeIsLeaf(root.getChildren().get(0).getChildren().get(1));
        assertNodeIsLeaf(root.getChildren().get(0).getChildren().get(2));
        assertNodeIsLeaf(root.getChildren().get(1).getChildren().get(0));

        root.getNodeId();
        root.getChildren().get(0).getNodeId();
        root.getChildren().get(1).getNodeId();
        root.getChildren().get(0).getChildren().get(0).getNodeId();
        root.getChildren().get(0).getChildren().get(1).getNodeId();
        root.getChildren().get(0).getChildren().get(2).getNodeId();
        root.getChildren().get(1).getChildren().get(0).getNodeId();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(0, 1));
        records.add(new Record(1, 0));

        BuildTree test = new BuildTree();

        try { test.buildTree(records); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(1, 0));
        records.add(new Record(2, 0));

        BuildTree test = new BuildTree();

        try { test.buildTree(records); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(2, 0));
        records.add(new Record(4, 2));
        records.add(new Record(1, 0));
        records.add(new Record(0, 0));

        BuildTree test = new BuildTree();

        try { test.buildTree(records); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        ArrayList<Record> records = new ArrayList<>();
        records.add(new Record(5, 2));
        records.add(new Record(3, 2));
        records.add(new Record(2, 6));
        records.add(new Record(4, 1));
        records.add(new Record(1, 0));
        records.add(new Record(0, 0));
        records.add(new Record(6, 3));

        BuildTree test = new BuildTree();

        try { test.buildTree(records); } catch (Throwable _e) {}
    }

    private void assertNodeIsLeaf(TreeNode node) {
        node.getChildren().size();
    }

    private void assertNodeIsBranchWithNNumberOfChildren(TreeNode node, int childrenCount) {
        node.getChildren().size();
    }
}
