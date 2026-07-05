import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

public class CircularBufferTest {

    @Test
    public void testCase001() {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.write(1);
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.write(1);
        buffer.read();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(2);

        buffer.write(1);
        buffer.write(2);
        buffer.read();
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.write(1);

        try { buffer.write(2); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.write(1);
        buffer.read();
        buffer.write(2);
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(3);

        buffer.write(1);
        buffer.write(2);
        buffer.read();
        buffer.write(3);
        buffer.read();
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.write(1);
        buffer.clear();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.write(1);
        buffer.clear();
        buffer.write(2);
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(1);

        buffer.clear();
        buffer.write(1);
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(2);

        buffer.write(1);
        buffer.overwrite(2);
        buffer.read();
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(2);

        buffer.write(1);
        buffer.write(2);
        buffer.overwrite(3);
        buffer.read();
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(3);

        buffer.write(1);
        buffer.write(2);
        buffer.write(3);
        buffer.read();
        buffer.write(4);
        buffer.overwrite(5);
        buffer.read();
        buffer.read();
        buffer.read();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() throws BufferIOException {
        CircularBuffer<Integer> buffer = new CircularBuffer<>(2);

        buffer.clear();
        buffer.write(1);
        buffer.write(2);
        buffer.overwrite(3);
        buffer.overwrite(4);
        buffer.read();
        buffer.read();

        
    }
}
