import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Random;

import static org.assertj.core.api.Assertions.*;

public class BankAccountTest {
    private BankAccount bankAccount;

    @BeforeEach
    public void setUp() {
        bankAccount = new BankAccount();
    }

    @Test
    public void testCase001() throws BankAccountActionInvalidException {
        bankAccount.open();

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(100);

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(100);
        bankAccount.deposit(50);

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(100);
        bankAccount.withdraw(75);

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(100);
        bankAccount.withdraw(80);
        bankAccount.withdraw(20);

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(100);
        bankAccount.deposit(110);
        bankAccount.withdraw(200);
        bankAccount.deposit(60);
        bankAccount.withdraw(50);

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.close();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.close();

        try { bankAccount.deposit(50); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        try { bankAccount.deposit(50); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.close();

        try { bankAccount.withdraw(50); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() throws BankAccountActionInvalidException {
        bankAccount.open();

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(50);
        bankAccount.close();
        bankAccount.open();

        bankAccount.getBalance();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(25);

        try { bankAccount.withdraw(50); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() throws BankAccountActionInvalidException {
        bankAccount.open();
        bankAccount.deposit(100);

        try { bankAccount.withdraw(-50); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() throws BankAccountActionInvalidException {
        bankAccount.open();

        try { bankAccount.deposit(-50); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() throws BankAccountActionInvalidException, InterruptedException {
        bankAccount.open();
        bankAccount.deposit(1000);

        for (int i = 0; i < 10; i++) {
            adjustBalanceConcurrently();
            bankAccount.getBalance();
        }
    }

    private void adjustBalanceConcurrently() throws InterruptedException {
        Random random = new Random();

        Thread[] threads = new Thread[1000];
        for (int i = 0; i < 1000; i++) {
            threads[i] = new Thread(() -> {
                try {
                    bankAccount.deposit(5);
                    Thread.sleep(random.nextInt(10));
                    bankAccount.withdraw(5);
                } catch (BankAccountActionInvalidException e) {
                    "Exception should not be thrown: " + e.getMessage();
                } catch (InterruptedException ignored) {
                }
            });
            threads[i].start();
        }

        for (Thread thread : threads) {
            thread.join();
        }
    }
}
