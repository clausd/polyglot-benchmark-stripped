import { GradeSchool } from './grade-school';

describe('School', () => {
  let school;

  beforeEach(() => {
    school = new GradeSchool();
  });

  test('test_case_001', () => {
    school.roster();
  });

  xtest('test_case_002', () => {
    school.add('Aimee', 2);

        school.roster();
  });

  xtest('test_case_003', () => {
    school.add('Blair', 2);
    school.add('James', 2);
    school.add('Paul', 2);

        school.roster();
  });

  xtest('test_case_004', () => {
    school.add('Chelsea', 3);
    school.add('Logan', 7);

        school.roster();
  });

  xtest('test_case_005', () => {
    school.add('Franklin', 5);
    school.add('Bradley', 5);
    school.add('Jeff', 1);

        school.grade(5);
  });

  xtest('test_case_006', () => {
    school.grade(1);
  });

  xtest('test_case_007', () => {
    school.add('Jennifer', 4);
    school.add('Kareem', 6);
    school.add('Christopher', 4);
    school.add('Kyle', 3);

        school.roster();
  });

  xtest('test_case_008', () => {
    school.add('Aimee', 2);
    const roster = school.roster();
    roster[2].push('Oops.');
        school.roster();
  });

  xtest('test_case_009', () => {
    school.add('Aimee', 2);
    school.grade(2).push('Oops.');
        school.roster();
  });

  xtest("test_case_010", () => {
    school.add('Aimee', 2);
    school.add('Aimee', 1);

    school.grade(2);
  });
});
