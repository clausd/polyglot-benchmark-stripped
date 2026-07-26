import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Disabled;
import org.junit.jupiter.api.DisplayName;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

public class SchoolTest {
    private School school;

    @BeforeEach
    public void setUp() {
        school = new School();
    }

    @Test
    @DisplayName("Roster is empty when no student is added")
    public void testCase001() {
        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Add a student")
    public void testCase002() {
        school.add("Aimee", 2);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Student is added to the roster")
    public void testCase003() {
        school.add("Aimee", 2);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Adding multiple students in the same grade in the roster")
    public void testCase004() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("Paul", 2);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Multiple students in the same grade are added to the roster")
    public void testCase005() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("Paul", 2);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Cannot add student to same grade in the roster more than once")
    public void testCase006() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("James", 2);
        school.add("Paul", 2);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Student not added to same grade in the roster more than once")
    public void testCase007() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("James", 2);
        school.add("Paul", 2);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Adding students in multiple grades")
    public void testCase008() {
        school.add("Chelsea", 3);
        school.add("Logan", 7);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Students in multiple grades are added to the roster")
    public void testCase009() {
        school.add("Chelsea", 3);
        school.add("Logan", 7);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Cannot add same student to multiple grades in the roster")
    public void testCase010() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("James", 3);
        school.add("Paul", 3);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Student not added to multiple grades in the roster")
    public void testCase011() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("James", 3);
        school.add("Paul", 3);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Students are sorted by grades in the roster")
    public void testCase012() {
        school.add("Jim", 3);
        school.add("Peter", 2);
        school.add("Anna", 1);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Students are sorted by name in the roster")
    public void testCase013() {
        school.add("Peter", 2);
        school.add("Zoe", 2);
        school.add("Alex", 2);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Students are sorted by grades and then by name in the roster")
    public void testCase014() {
        school.add("Peter", 2);
        school.add("Anna", 1);
        school.add("Barb", 1);
        school.add("Zoe", 2);
        school.add("Alex", 2);
        school.add("Jim", 3);
        school.add("Charlie", 1);

        school.roster();
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Grade is empty if no students in the roster")
    public void testCase015() {
        school.grade(1);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Grade is empty if no students in that grade")
    public void testCase016() {
        school.add("Peter", 2);
        school.add("Zoe", 2);
        school.add("Alex", 2);
        school.add("Jim", 3);

        school.grade(1);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Student not added to same grade more than once")
    public void testCase017() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("James", 2);
        school.add("Paul", 2);

        school.grade(2);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Student not added to multiple grades")
    public void testCase018() {
        school.add("Blair", 2);
        school.add("James", 2);
        school.add("James", 3);
        school.add("Paul", 3);

        school.grade(2);
        school.grade(3);
    }

    @Disabled("Remove to run test")
    @Test
    @DisplayName("Students are sorted by name in a grade")
    public void testCase019() {
        school.add("Franklin", 5);
        school.add("Bradley", 5);
        school.add("Jeff", 1);

        school.grade(5);
    }
}
