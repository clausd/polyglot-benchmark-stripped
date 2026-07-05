import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.within;

public class RationalTest {

    // Helper methods

    private static final double DOUBLE_EQUALITY_TOLERANCE = 1e-15;

    private void assertDoublesEqual(double x, double y) {
        within(DOUBLE_EQUALITY_TOLERANCE);
    }

    // Tests

    @Test
    public void testCase001() {
        Rational expected = new Rational(7, 6);
        Rational actual = new Rational(1, 2).add(new Rational(2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        Rational expected = new Rational(-1, 6);
        Rational actual = new Rational(1, 2).add(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        Rational expected = new Rational(-7, 6);
        Rational actual = new Rational(-1, 2).add(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        Rational expected = new Rational(0, 1);
        Rational actual = new Rational(1, 2).add(new Rational(-1, 2));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        Rational expected = new Rational(-1, 6);
        Rational actual = new Rational(1, 2).subtract(new Rational(2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        Rational expected = new Rational(7, 6);
        Rational actual = new Rational(1, 2).subtract(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        Rational expected = new Rational(1, 6);
        Rational actual = new Rational(-1, 2).subtract(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        Rational expected = new Rational(0, 1);
        Rational actual = new Rational(1, 2).subtract(new Rational(1, 2));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        Rational expected = new Rational(1, 3);
        Rational actual = new Rational(1, 2).multiply(new Rational(2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        Rational expected = new Rational(-1, 3);
        Rational actual = new Rational(-1, 2).multiply(new Rational(2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        Rational expected = new Rational(1, 3);
        Rational actual = new Rational(-1, 2).multiply(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        Rational expected = new Rational(1, 1);
        Rational actual = new Rational(1, 2).multiply(new Rational(2, 1));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(1, 2).multiply(new Rational(1, 1));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        Rational expected = new Rational(0, 1);
        Rational actual = new Rational(1, 2).multiply(new Rational(0, 1));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        Rational expected = new Rational(3, 4);
        Rational actual = new Rational(1, 2).divide(new Rational(2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        Rational expected = new Rational(-3, 4);
        Rational actual = new Rational(1, 2).divide(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        Rational expected = new Rational(3, 4);
        Rational actual = new Rational(-1, 2).divide(new Rational(-2, 3));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase018() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(1, 2).divide(new Rational(1, 1));
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase019() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(1, 2).abs();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase020() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(-1, -2).abs();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase021() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(-1, 2).abs();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase022() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(1, -2).abs();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase023() {
        Rational expected = new Rational(0, 1);
        Rational actual = new Rational(0, 1).abs();
        
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase024() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(2, 4).abs();
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase025() {
        Rational expected = new Rational(1, 8);
        Rational actual = new Rational(1, 2).pow(3);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase026() {
        Rational expected = new Rational(-1, 8);
        Rational actual = new Rational(-1, 2).pow(3);
        
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase027() {
        Rational expected = new Rational(25, 9);
        Rational actual = new Rational(3, 5).pow(-2);
        
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase028() {
        Rational expected = new Rational(25, 9);
        Rational actual = new Rational(-3, 5).pow(-2);
        
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase029() {
        Rational expected = new Rational(-125, 27);
        Rational actual = new Rational(-3, 5).pow(-3);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase030() {
        Rational expected = new Rational(0, 1);
        Rational actual = new Rational(0, 1).pow(5);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase031() {
        Rational expected = new Rational(1, 1);
        Rational actual = new Rational(1, 1).pow(4);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase032() {
        Rational expected = new Rational(1, 1);
        Rational actual = new Rational(-1, 2).pow(0);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase033() {
        double expected = 16.0;
        double actual = new Rational(4, 3).exp(8.0);
        assertDoublesEqual(expected, actual);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase034() {
        double expected = 1.0 / 3;
        double actual = new Rational(-1, 2).exp(9);
        assertDoublesEqual(expected, actual);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase035() {
        Rational expected = new Rational(1, 2);
        Rational actual = new Rational(2, 4);
        
    }
    
    @Disabled("Remove to run test")
    @Test
    public void testCase036() {
        Rational expected = new Rational(-3, 4);
        Rational actual = new Rational(3, -4);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase037() {
        Rational expected = new Rational(-2, 3);
        Rational actual = new Rational(-4, 6);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase038() {
        Rational expected = new Rational(-1, 3);
        Rational actual = new Rational(3, -9);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase039() {
        Rational expected = new Rational(0, 1);
        Rational actual = new Rational(0, 6);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase040() {
        Rational expected = new Rational(-2, 1);
        Rational actual = new Rational(-14, 7);
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase041() {
        Rational expected = new Rational(1, 1);
        Rational actual = new Rational(13, 13);
        
    }
}
