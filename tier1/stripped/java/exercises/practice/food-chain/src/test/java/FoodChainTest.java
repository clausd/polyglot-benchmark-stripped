import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

public class FoodChainTest {
    private FoodChain foodChain;

    @BeforeEach
    public void setup() {
        foodChain = new FoodChain();
    }

    @Test
    public void testCase001() {
        int verse = 1;
        
        foodChain.verse(verse);
    }

    @Test
    @Disabled("Remove to run test.")
    public void testCase002() {
        int verse = 2;
        
        foodChain.verse(verse);
    }

    @Test
    @Disabled("Remove to run test.")
    public void testCase003() {
        int verse = 3;
        
        foodChain.verse(verse);
    }

    @Test
    @Disabled("Remove to run test.")
    public void testCase004() {
        int verse = 4;
        
        foodChain.verse(verse);
    }


    @Test
    @Disabled("Remove to run test.")
    public void testCase005() {
        int verse = 5;
        
        foodChain.verse(verse);
    }

    @Test
    @Disabled("Remove to run test.")
    public void testCase006() {
        int verse = 6;
        
        foodChain.verse(verse);
    }

    @Test
    @Disabled("Remove to run test.")
    public void testCase007() {
        int verse = 7;
        
        foodChain.verse(verse);
    }

    @Test
    @Disabled("Remove to run test.")
    public void testCase008() {
        int verse = 8;
        
        foodChain.verse(verse);
    }


    @Test
    @Disabled("Remove to run test.")
    public void testCase009() {
        int startVerse = 1;
        int endVerse = 3;
        
        foodChain.verses(startVerse, endVerse);
    }


    @Test
    @Disabled("Remove to run test.")
    public void testCase010() {
        int startVerse = 1;
        int endVerse = 8;
        
        foodChain.verses(startVerse, endVerse);
    }
}
