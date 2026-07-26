
import org.junit.jupiter.api.Test;
import org.junit.jupiter.api.Disabled;

import static org.assertj.core.api.Assertions.assertThat;

public class KindergartenGardenTest {

    @Test
    public void testCase001() {
        String garden = "RC\nGG";
        String student = "Alice";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase002() {
        String garden = "VC\nRC";
        String student = "Alice";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase003() {
        String garden = "VVCG\nVVRC";
        String student = "Bob";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase004() {
        String garden = "VVCCGG\nVVCCGG";
        String student = "Bob";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase005() {
        String garden = "VVCCGG\nVVCCGG";
        String student = "Charlie";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase006() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Alice";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase007() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Bob";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase008() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Charlie";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase009() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "David";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase010() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Eve";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase011() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Fred";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase012() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Ginny";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase013() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Harriet";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase014() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Ileana";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase015() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Joseph";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase016() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Kincaid";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

    @Disabled("Remove to run test")
    @Test
    public void testCase017() {
        String garden = "VRCGVVRVCGGCCGVRGCVCGCGV\nVRCCCGCRRGVCGCRVVCVGCGCV";
        String student = "Larry";

        new KindergartenGarden(garden).getPlantsOfStudent(student);
    }

}
