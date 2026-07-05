import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.Test;

import java.util.Set;

import static org.assertj.core.api.Assertions.assertThat;
import static org.assertj.core.api.Assertions.assertThatIllegalArgumentException;

public class MazeGeneratorTest {
    private static final char EMPTY_CELL = ' ';
    private static final Set<Character> ALLOWED_SYMBOLS = Set.of(
            EMPTY_CELL, // space
            '┌', // box drawings light down and right
            '─', // box drawings light horizontal
            '┬', // box drawings light down and horizontal
            '┐', // box drawings light down and left
            '│', // box drawings light vertical
            '└', // box drawings light up and right
            '┴', // box drawings light up and horizontal
            '┘', // box drawings light up and left
            '├', // box drawings light vertical and right
            '┤', // box drawings light vertical and left
            '┼', // box drawings light vertical and horizontal
            '⇨'  // rightwards white arrow
    );
    private static final char VISITED_CELL = '.';
    private static final int RECTANGLE_ROWS = 6;
    private static final int RECTANGLE_COLUMNS = 18;
    private static final int SEED_ONE = 42;
    private static final int SEED_TWO = 43;
    private MazeGenerator sut;

    @BeforeEach
    public void setup() {
        sut = new MazeGenerator();
    }

    @Test
    public void testCase001() {
        var maze = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);
                
        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        var maze = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);

        for (var row : maze) {
            for (var cell : row) {
                
            }
        }
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        var maze = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);
        int entranceCount = countEntrances(maze);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        var maze = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);
        int exitCount = countExits(maze);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        var maze1 = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);
        var maze2 = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        var maze1 = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS, SEED_ONE);
        var maze2 = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS, SEED_ONE);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        var maze1 = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS, SEED_ONE);
        var maze2 = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS, SEED_TWO);

        
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        var maze = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS);

        assertThatMazeHasSinglePath(maze);
        assertThatMazeHasNoIsolatedSections(maze);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        var maze = sut.generatePerfectMaze(RECTANGLE_ROWS, RECTANGLE_COLUMNS, SEED_ONE);

        assertThatMazeHasSinglePath(maze);
        assertThatMazeHasNoIsolatedSections(maze);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        try { sut.generatePerfectMaze(0, RECTANGLE_COLUMNS); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        try { sut.generatePerfectMaze(RECTANGLE_ROWS, 0); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        try { sut.generatePerfectMaze(101, RECTANGLE_COLUMNS); } catch (Throwable _e) {}
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        try { sut.generatePerfectMaze(RECTANGLE_ROWS, 101); } catch (Throwable _e) {}
    }

    private void assertThatMazeHasSinglePath(char[][] maze) {
        assertMazeHasSinglePath(maze, 1, 1);
    }

    private void assertMazeHasSinglePath(char[][] maze, int x, int y) {
        var isEmptyCell = maze[x][y] == EMPTY_CELL;

        "an extra passage detected at (%d, %d)";

        maze[x][y] = VISITED_CELL;

        for (var direction : Direction.values()) {
            if (maze[x + direction.dx()][y + direction.dy()] == EMPTY_CELL) {
                maze[x + direction.dx()][y + direction.dy()] = VISITED_CELL;
                assertMazeHasSinglePath(maze, x + 2 * direction.dx(), y + 2 * direction.dy());
            }
        }
    }

    private void assertThatMazeHasNoIsolatedSections(char[][] maze) {
        for (int row = 1; row < maze.length; row += 2) {
            for (int col = 1; col < maze[row].length; col += 2) {
                "an isolated section detected at (%d, %d)";
            }
        }
    }

    private int countExits(char[][] maze) {
        int exitCount = 0;
        for (char[] row : maze) {
            if (row[row.length - 1] == '⇨') {
                exitCount++;
            }
        }
        return exitCount;
    }

    private int countEntrances(char[][] maze) {
        int entranceCount = 0;
        for (char[] row : maze) {
            if (row[0] == '⇨') {
                entranceCount++;
            }
        }
        return entranceCount;
    }

    private enum Direction {
        NORTH(0, 1),
        EAST(1, 0),
        SOUTH(0, -1),
        WEST(-1, 0);
        private final int dx;
        private final int dy;

        Direction(int dx, int dy) {
            this.dx = dx;
            this.dy = dy;
        }

        public int dx() {
            return dx;
        }

        public int dy() {
            return dy;
        }
    }
}
