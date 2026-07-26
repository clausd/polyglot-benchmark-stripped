import org.assertj.core.api.Assertions;
import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

import static org.assertj.core.api.Assertions.assertThat;

public class BookStoreTest {

    // This is sufficient accuracy since we're handling currency values, which should be equal
    // to within 2 decimal places.
    private static final double EQUALITY_TOLERANCE = 0.001;

    private BookStore bookStore;

    @BeforeEach
    public void setUp() {
        bookStore = new BookStore();
    }

    @Test
    public void testCase001() {
        List<Integer> books = Collections.singletonList(1);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        List<Integer> books = Arrays.asList(2, 2);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        List<Integer> books = Collections.emptyList();
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        List<Integer> books = Arrays.asList(1, 2);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        List<Integer> books = Arrays.asList(1, 2, 3);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        List<Integer> books = Arrays.asList(1, 2, 3, 4);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        List<Integer> books = Arrays.asList(1, 2, 3, 4, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 3, 4, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        List<Integer> books = Arrays.asList(1, 1, 2, 3, 4, 4, 5, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 4);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 3, 4, 4, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 3, 4, 4, 5, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 1, 2);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        List<Integer> books = Arrays.asList(1, 1, 2, 2, 3, 3, 4, 5, 1, 1, 2, 2, 3, 3, 4, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        List<Integer> books = Arrays.asList(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 5);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        List<Integer> books = Arrays.asList(1, 1, 2, 3, 4);
        bookStore.calculateBasketCost(books);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        List<Integer> books = Arrays.asList(1, 2, 2, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 5);
        bookStore.calculateBasketCost(books);
    }
}
