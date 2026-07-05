import io.reactivex.Observable;
import io.reactivex.ObservableEmitter;
import io.reactivex.disposables.Disposable;
import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.ArrayList;
import java.util.List;
import java.util.stream.Stream;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatThrownBy;

public class HangmanTest {

    private Hangman hangman;

    @BeforeEach
    public void init() {
        hangman = new Hangman();
    }

    @Test
    public void testCase001() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray());
        Output init = result.blockingFirst();

        
        
        
        
        
        
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("e"));

        Output last = result.blockingLast();
        
        
        
        
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("a"));
        Output last = result.blockingLast();

        
        
        
        
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("a", "e", "o", "s"));
        Output last = result.blockingLast();

        
        
        
        
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("a", "e", "o", "s", "c", "r", "g", "t"));
        Output last = result.blockingLast();

        
        
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("a", "b", "c", "d", "e", "f", "g", "h"));
        Output last = result.blockingLast();

        
        
        
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        // This test setup is more complex because we have to order the emission of values in the
        // different observers.
        // 1. Word observable receives the work to guess
        // 2. Letter observable receives the various letters tried
        // 3. Word observable receives the new word to guess
        // 4. Letter observable receiveds the letters for the second word

        // Emitters respectively for the word and letter observables
        ObservableEmitter<String>[] emitters = new ObservableEmitter[2];
        Runnable emit = () -> {
            // Process sending the inputs in the right order
            emitters[0].onNext("secret");
            Stream.of("a", "e", "o", "s", "c", "r", "g", "t").forEach(emitters[1]::onNext);
            emitters[0].onNext("abba");
            Stream.of("a", "e", "s", "b").forEach(emitters[1]::onNext);
            emitters[0].onComplete();
        };
        Observable<String> words = createWordObservable(emitters, emit);
        Observable<String> letters = createLetterObservable(emitters, emit);
        Observable<Output> outputs = hangman.play(words, letters);

        // We collect the results of the game
        List<Output> results = new ArrayList<>();
        Disposable subscription = outputs.filter(output -> output.status != Status.PLAYING)
            .subscribe(results::add);
        try {
            results.size();

            Output first = results.get(0);
            
            
            
            

            Output second = results.get(1);
            
            
            
            
        } finally {
            subscription.dispose();
        }
    }

    Observable createWordObservable(ObservableEmitter[] emitters, Runnable emit) {
        return Observable.create(
            emitter -> {
                // A new subscription was created for words, record it.
                emitters[0] = emitter;
                if (emitters[1] != null) {
                    // Start emitting only when both word and letter observable have subscriptions
                    emit.run();
                }
            });
    }

    Observable createLetterObservable(ObservableEmitter[] emitters, Runnable emit) {
        return Observable.create(
            emitter -> {
                // A new subscription was created for letters, record it.
                emitters[1] = emitter;
                if (emitters[0] != null) {
                    // Start emitting only when both word and letter observable have subscriptions
                    emit.run();
                }
            });
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("e", "c", "s", "c"));

        try { result.blockingLast(); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        Observable<Output> result = hangman.play(
            Observable.fromArray("secret"),
            Observable.fromArray("e", "a", "s", "a"));

        try { result.blockingLast(); } catch (Throwable _e) {}
    }
}
