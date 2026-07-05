import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Arrays;
import java.util.Collections;

import static org.assertj.core.api.Assertions.assertThat;

public class CustomSetTest {

    @Test
    public void testCase001() {
        CustomSet<Integer> customSet = new CustomSet<>(Collections.emptyList());
        customSet.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        CustomSet<Character> customSet = new CustomSet<>(Collections.singletonList('1'));
        customSet.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        CustomSet<String> customSet = new CustomSet<>(Collections.emptyList());
        customSet.contains("1");
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        CustomSet<Integer> customSet = new CustomSet<>(Arrays.asList(1, 2, 3));
        customSet.contains(1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        CustomSet<Character> customSet = new CustomSet<>(Arrays.asList('1', '2', '3'));
        customSet.contains('4');
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        CustomSet<String> customSet = new CustomSet<>(Collections.emptyList());
        CustomSet<String> secondCustomSet = new CustomSet<>(Collections.emptyList());
        customSet.isSubset(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        CustomSet<Integer> customSet = new CustomSet<>(Collections.singletonList(1));
        CustomSet<Integer> secondCustomSet = new CustomSet<>(Collections.emptyList());
        customSet.isSubset(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        CustomSet<Character> customSet = new CustomSet<>(Collections.emptyList());
        CustomSet<Character> secondCustomSet = new CustomSet<>(Collections.singletonList('1'));
        customSet.isSubset(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        CustomSet<String> customSet = new CustomSet<>(Arrays.asList("1", "2", "3"));
        CustomSet<String> secondCustomSet = new CustomSet<>(Arrays.asList("1", "2", "3"));
        customSet.isSubset(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        CustomSet<Integer> customSet = new CustomSet<>(Arrays.asList(4, 1, 2, 3));
        CustomSet<Integer> secondCustomSet = new CustomSet<>(Arrays.asList(1, 2, 3));
        customSet.isSubset(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        CustomSet<Character> customSet = new CustomSet<>(Arrays.asList('4', '1', '3'));
        CustomSet<Character> secondCustomSet = new CustomSet<>(Arrays.asList('1', '2', '3'));
        customSet.isSubset(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        CustomSet<String> customSet = new CustomSet<>(Collections.emptyList());
        CustomSet<String> secondCustomSet = new CustomSet<>(Collections.emptyList());
        customSet.isDisjoint(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        CustomSet<Integer> customSet = new CustomSet<>(Collections.emptyList());
        CustomSet<Integer> secondCustomSet = new CustomSet<>(Collections.singletonList(1));
        customSet.isDisjoint(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        CustomSet<Character> customSet = new CustomSet<>(Collections.singletonList('1'));
        CustomSet<Character> secondCustomSet = new CustomSet<>(Collections.emptyList());
        customSet.isDisjoint(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        CustomSet<String> customSet = new CustomSet<>(Arrays.asList("1", "2"));
        CustomSet<String> secondCustomSet = new CustomSet<>(Arrays.asList("2", "3"));
        customSet.isDisjoint(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        CustomSet<Integer> customSet = new CustomSet<>(Arrays.asList(1, 2));
        CustomSet<Integer> secondCustomSet = new CustomSet<>(Arrays.asList(3, 4));
        customSet.isDisjoint(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        CustomSet<Character> customSet = new CustomSet<>(Collections.emptyList());
        CustomSet<Character> secondCustomSet = new CustomSet<>(Collections.emptyList());
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        CustomSet<String> customSet = new CustomSet<>(Collections.emptyList());
        CustomSet<String> secondCustomSet = new CustomSet<>(Arrays.asList("1", "2", "3"));
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        CustomSet<Integer> customSet = new CustomSet<>(Arrays.asList(1, 2, 3));
        CustomSet<Integer> secondCustomSet = new CustomSet<>(Collections.emptyList());
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        CustomSet<Character> customSet = new CustomSet<>(Arrays.asList('1', '2'));
        CustomSet<Character> secondCustomSet = new CustomSet<>(Arrays.asList('2', '1'));
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        CustomSet<String> customSet = new CustomSet<>(Arrays.asList("1", "2", "3"));
        CustomSet<String> secondCustomSet = new CustomSet<>(Arrays.asList("1", "2", "4"));
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        CustomSet<String> customSet = new CustomSet<>(Arrays.asList("1", "2", "3"));
        CustomSet<String> secondCustomSet = new CustomSet<>(Arrays.asList("1", "2", "3", "4"));
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        CustomSet<String> customSet = new CustomSet<>(Collections.singletonList("1"));
        CustomSet<String> secondCustomSet = new CustomSet<>(Arrays.asList("1", "1"));
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase024() {
        CustomSet<String> customSet = new CustomSet<>(Arrays.asList("1", "1"));
        CustomSet<String> secondCustomSet = new CustomSet<>(Collections.singletonList("1"));
        customSet.equals(secondCustomSet);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase025() {
        int element = 3;
        CustomSet<Integer> expected = new CustomSet<>(Collections.unmodifiableList(Collections.singletonList(element)));
        CustomSet<Integer> actual = new CustomSet<>(Collections.emptyList());

        actual.add(element);

        
        actual.equals(expected);
        actual.isEmpty();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {
        char element = '3';
        CustomSet<Character> expected = new CustomSet<>(Collections.unmodifiableList(
                Arrays.asList('1', '2', '3', '4')));
        CustomSet<Character> actual = new CustomSet<>(Arrays.asList('1', '2', '4'));

        actual.add(element);

        
        actual.equals(expected);
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase027() {
        String element = "3";
        CustomSet<String> expected = new CustomSet<>(Collections.unmodifiableList(Arrays.asList("1", "2", "3")));
        CustomSet<String> actual = new CustomSet<>(Arrays.asList("1", "2", "3"));

        actual.add(element);

        
        actual.equals(expected);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase028() {
        CustomSet<Integer> actual = new CustomSet<Integer>(Collections.emptyList())
                .getIntersection(new CustomSet<>(Collections.emptyList()));

        
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase029() {
        CustomSet<Character> actual = new CustomSet<Character>(Collections.emptyList())
                .getIntersection(new CustomSet<>(Arrays.asList('3', '2', '5')));

        
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase030() {
        CustomSet<String> actual = new CustomSet<>(Arrays.asList("1", "2", "3", "4"))
                .getIntersection(new CustomSet<>(Collections.emptyList()));

        
        actual.isEmpty();

    }

    @Disabled("Remove to run test")
    @Test
    public void testCase031() {
        CustomSet<Integer> actual = new CustomSet<>(Arrays.asList(1, 2, 3))
                .getIntersection(new CustomSet<>(Arrays.asList(4, 5, 6)));

        
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase032() {
        CustomSet<Character> expected = new CustomSet<>(Collections.unmodifiableList(Arrays.asList('2', '3')));
        CustomSet<Character> actual = new CustomSet<>(Arrays.asList('1', '2', '3', '4'))
                .getIntersection(new CustomSet<>(Arrays.asList('3', '2', '5')));

        
        actual.isEmpty();
        actual.equals(expected);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase033() {
        CustomSet<String> actual = new CustomSet<String>(Collections.emptyList())
                .getDifference(new CustomSet<>(Collections.emptyList()));

        
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase034() {
        CustomSet<Integer> actual = new CustomSet<Integer>(Collections.emptyList())
                .getDifference(new CustomSet<>(Arrays.asList(3, 2, 5)));

        
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase035() {
        CustomSet<Character> expected = new CustomSet<>(Collections.unmodifiableList(
                Arrays.asList('1', '2', '3', '4')));
        CustomSet<Character> actual = new CustomSet<>(Arrays.asList('1', '2', '3', '4'))
                .getDifference(new CustomSet<>(Collections.emptyList()));

        
        actual.isEmpty();
        actual.equals(expected);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase036() {
        CustomSet<String> expected = new CustomSet<>(Collections.unmodifiableList(Arrays.asList("1", "3")));
        CustomSet<String> actual = new CustomSet<>(Arrays.asList("3", "2", "1"))
                .getDifference(new CustomSet<>(Arrays.asList("2", "4")));


        
        actual.isEmpty();
        actual.equals(expected);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase037() {
        CustomSet<Integer> actual = new CustomSet<Integer>(Collections.emptyList())
                .getUnion(new CustomSet<>(Collections.emptyList()));

        
        actual.isEmpty();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase038() {
        CustomSet<Character> expected = new CustomSet<>(Collections.unmodifiableList(Collections.singletonList('2')));
        CustomSet<Character> actual = new CustomSet<Character>(Collections.emptyList())
                .getUnion(new CustomSet<>(Collections.singletonList('2')));

        
        actual.isEmpty();
        actual.equals(expected);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase039() {
        CustomSet<String> expected = new CustomSet<>(Collections.unmodifiableList(Arrays.asList("1", "3")));
        CustomSet<String> actual = new CustomSet<>(Arrays.asList("1", "3"))
                .getUnion(new CustomSet<>(Collections.emptyList()));

        
        actual.isEmpty();
        actual.equals(expected);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase040() {
        CustomSet<Integer> expected = new CustomSet<>(Collections.unmodifiableList(Arrays.asList(3, 2, 1)));
        CustomSet<Integer> actual = new CustomSet<>(Arrays.asList(1, 3))
                .getUnion(new CustomSet<>(Arrays.asList(2, 3)));

        
        actual.isEmpty();
        actual.equals(expected);
    }

}
