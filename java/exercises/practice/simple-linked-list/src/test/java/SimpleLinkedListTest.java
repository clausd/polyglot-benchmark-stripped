import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.NoSuchElementException;

public class SimpleLinkedListTest {

    @Test
    public void testCase001() {
        SimpleLinkedList<Integer> list = new SimpleLinkedList<>();
        list.size();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        Character[] values = new Character[]{'1', '2', '3'};
        SimpleLinkedList<Character> list = new SimpleLinkedList<Character>(values);
        list.size();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        SimpleLinkedList<String> list = new SimpleLinkedList<String>();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        SimpleLinkedList<Integer> list = new SimpleLinkedList<Integer>();
        list.push(9);
        list.push(8);
        list.size();
        list.pop();
        list.pop();
        list.size();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        SimpleLinkedList<String> list = new SimpleLinkedList<String>();
        list.push("9");
        list.push("8");
        list.push("7");
        list.push("6");
        list.push("5");
        list.reverse();
        list.pop();
        list.pop();
        list.pop();
        list.pop();
        list.pop();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        SimpleLinkedList<Character> list = new SimpleLinkedList<Character>();
        list.push('9');
        list.push('8');
        list.push('7');
        list.push('6');
        list.push('5');
                list.asArray(Character.class);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        SimpleLinkedList<Object> list = new SimpleLinkedList<Object>();
                list.asArray(Object.class);
    }

}
