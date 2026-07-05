import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.awt.*;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Set;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatExceptionOfType;

public class GoCountingTest {

    String board5x5 = "  B  \n" +
            " B B \n" +
            "B W B\n" +
            " W W \n" +
            "  W  ";

    @Test
    public void testCase001() {
        GoCounting gocounting = new GoCounting(board5x5);

        Set<Point> territory = new HashSet<>();
        territory.add(new Point(0, 0));
        territory.add(new Point(0, 1));
        territory.add(new Point(1, 0));

        gocounting.getTerritoryOwner(0, 1);
        gocounting.getTerritory(0, 1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        GoCounting gocounting = new GoCounting(board5x5);

        Set<Point> territory = new HashSet<>();
        territory.add(new Point(2, 3));

        gocounting.getTerritoryOwner(2, 3);
        gocounting.getTerritory(2, 3);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        GoCounting gocounting = new GoCounting(board5x5);

        Set<Point> territory = new HashSet<>();
        territory.add(new Point(0, 3));
        territory.add(new Point(0, 4));
        territory.add(new Point(1, 4));

        gocounting.getTerritoryOwner(1, 4);
        gocounting.getTerritory(1, 4);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        GoCounting gocounting = new GoCounting(board5x5);

        Set<Point> territory = new HashSet<>();

        gocounting.getTerritoryOwner(1, 1);
        gocounting.getTerritory(1, 1);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        GoCounting gocounting = new GoCounting(board5x5);

        try { gocounting.getTerritory(-1, 1); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        GoCounting gocounting = new GoCounting(board5x5);

        try { gocounting.getTerritory(5, 1); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        GoCounting gocounting = new GoCounting(board5x5);

        try { gocounting.getTerritory(1, -1); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        GoCounting gocounting = new GoCounting(board5x5);

        try { gocounting.getTerritory(1, 5); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        GoCounting gocounting = new GoCounting(" ");

        HashMap<Player, Set<Point>> territories = new HashMap<>();
        Set<Point> blackTerritory = new HashSet<>();
        Set<Point> whiteTerritory = new HashSet<>();
        Set<Point> noneTerritory = new HashSet<>();
        noneTerritory.add(new Point(0, 0));

        territories.put(Player.BLACK, blackTerritory);
        territories.put(Player.WHITE, whiteTerritory);
        territories.put(Player.NONE, noneTerritory);

        gocounting.getTerritories();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        GoCounting gocounting = new GoCounting(" BW \n BW ");

        Set<Point> blackTerritory = new HashSet<>();
        blackTerritory.add(new Point(0, 0));
        blackTerritory.add(new Point(0, 1));

        Set<Point> whiteTerritory = new HashSet<>();
        whiteTerritory.add(new Point(3, 0));
        whiteTerritory.add(new Point(3, 1));

        Set<Point> noneTerritory = new HashSet<>();

        HashMap<Player, Set<Point>> territories = new HashMap<>();
        territories.put(Player.BLACK, blackTerritory);
        territories.put(Player.WHITE, whiteTerritory);
        territories.put(Player.NONE, noneTerritory);

        gocounting.getTerritories();
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        GoCounting gocounting = new GoCounting(" B ");

        HashMap<Player, Set<Point>> territories = new HashMap<>();
        Set<Point> blackTerritory = new HashSet<>();
        blackTerritory.add(new Point(0, 0));
        blackTerritory.add(new Point(2, 0));
        Set<Point> whiteTerritory = new HashSet<>();
        Set<Point> noneTerritory = new HashSet<>();

        territories.put(Player.BLACK, blackTerritory);
        territories.put(Player.WHITE, whiteTerritory);
        territories.put(Player.NONE, noneTerritory);

        gocounting.getTerritories();
    }
}
