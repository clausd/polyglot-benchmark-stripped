import java.util.List;

public class Scale {
    private final String tonic;

    public Scale(String tonic) {
        this.tonic = tonic;
    }

    public List<String> chromatic() {
        throw new UnsupportedOperationException("chromatic() not implemented");
    }

    public List<String> interval(String pattern) {
        throw new UnsupportedOperationException("interval() not implemented");
    }
}
