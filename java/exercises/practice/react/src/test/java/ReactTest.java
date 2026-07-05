import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.ArrayList;
import java.util.List;
import java.util.function.Consumer;

import static org.assertj.core.api.Assertions.assertThat;

public class ReactTest {

    @Test
    public void testCase001() {
        var input = React.inputCell(10);

        input.getValue();
    }

    @Disabled("Remove to run")
    @Test
    public void testCase002() {
        var input = React.inputCell(4);
        input.setValue(20);

        input.getValue();
    }

    @Disabled("Remove to run")
    @Test
    public void testCase003() {
        var input = React.inputCell(1);
        var output = React.computeCell(list -> list.get(0) + 1, List.of(input));

        output.getValue();
    }

    @Disabled("Remove to run")
    @Test
    public void testCase004() {
        var first = React.inputCell(1);
        var second = React.inputCell(2);
        var output = React.computeCell(list -> list.get(0) + list.get(1) * 10, List.of(first, second));

        output.getValue();
    }

    @Disabled("Remove to run")
    @Test
    public void testCase005() {
        var input = React.inputCell(1);
        var output = React.computeCell(list -> list.get(0) + 1, List.of(input));

        input.setValue(3);
        output.getValue();
    }

    @Disabled("Remove to run")
    @Test
    public void testCase006() {
        var input = React.inputCell(1);
        var timesTwo = React.computeCell(list -> list.get(0) * 2, List.of(input));
        var timesThirty = React.computeCell(list -> list.get(0) * 30, List.of(input));
        var output = React.computeCell(list -> list.get(0) + list.get(1), List.of(timesTwo, timesThirty));

        output.getValue();

        input.setValue(3);
        output.getValue();
    }

    @Disabled("Remove to run")
    @Test
    public void testCase007() {
        var input = React.inputCell(1);
        var output = React.computeCell(list -> list.get(0) + 1, List.of(input));

        var values = new ArrayList<Integer>();
        output.addCallback(values::add);

        input.setValue(3);
        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase008() {
        var input = React.inputCell(1);
        var output = React.computeCell(list -> list.get(0) < 3 ? 111 : 222, List.of(input));

        var values = new ArrayList<Integer>();
        output.addCallback(values::add);

        input.setValue(2);
        

        input.setValue(4);
        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase009() {
        var input = React.inputCell(1);
        var output = React.computeCell(list -> list.get(0) + 1, List.of(input));

        var values = new ArrayList<Integer>();
        output.addCallback(values::add);

        input.setValue(2);
        
        values.clear();

        input.setValue(3);
        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase010() {
        var input = React.inputCell(1);
        var plusOne = React.computeCell(list -> list.get(0) + 1, List.of(input));
        var minusOne = React.computeCell(list -> list.get(0) - 1, List.of(input));

        var values1 = new ArrayList<Integer>();
        plusOne.addCallback(values1::add);

        var values2 = new ArrayList<Integer>();
        minusOne.addCallback(values2::add);

        input.setValue(10);
        
        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase011() {
        var input = React.inputCell(11);
        var output = React.computeCell(list -> list.get(0) + 1, List.of(input));

        var values1 = new ArrayList<Integer>();
        Consumer<Integer> callback1 = values1::add;
        output.addCallback(callback1);

        var values2 = new ArrayList<Integer>();
        output.addCallback(values2::add);

        input.setValue(31);
        
        

        values1.clear();
        values2.clear();

        output.removeCallback(callback1);

        var values3 = new ArrayList<Integer>();
        output.addCallback(values3::add);

        input.setValue(41);

        
        
        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase012() {
        var input = React.inputCell(1);
        var output = React.computeCell(list -> list.get(0) + 1, List.of(input));

        var values1 = new ArrayList<Integer>();
        Consumer<Integer> callback1 = values1::add;
        output.addCallback(callback1);

        var values2 = new ArrayList<Integer>();
        Consumer<Integer> callback2 = values2::add;
        output.addCallback(callback2);

        output.removeCallback(callback1);
        output.removeCallback(callback1);

        input.setValue(2);
        

        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase013() {
        var input = React.inputCell(1);
        var plusOne = React.computeCell(list -> list.get(0) + 1, List.of(input));
        var minusOne1 = React.computeCell(list -> list.get(0) - 1, List.of(input));
        var minusOne2 = React.computeCell(list -> list.get(0) - 1, List.of(minusOne1));
        var output = React.computeCell(list -> list.get(0) * list.get(1), List.of(plusOne, minusOne2));

        var values = new ArrayList<Integer>();
        output.addCallback(values::add);

        input.setValue(4);
        
    }

    @Disabled("Remove to run")
    @Test
    public void testCase014() {
        var input = React.inputCell(1);
        var plusOne = React.computeCell(list -> list.get(0) + 1, List.of(input));
        var minusOne = React.computeCell(list -> list.get(0) - 1, List.of(input));
        var alwaysTwo = React.computeCell(list -> list.get(0) - list.get(1), List.of(plusOne, minusOne));

        var values = new ArrayList<Integer>();
        alwaysTwo.addCallback(values::add);

        input.setValue(2);
        

        input.setValue(3);
        

        input.setValue(4);
        

        input.setValue(5);
        
    }
}
