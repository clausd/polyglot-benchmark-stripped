import { translate } from './pig-latin';

describe('Pig Latin', () => {
  describe('ay is added to words that start with vowels', () => {
    test('test_case_001', () => {
      translate('apple');
    });

    xtest('test_case_002', () => {
      translate('ear');
    });

    xtest('test_case_003', () => {
      translate('igloo');
    });

    xtest('test_case_004', () => {
      translate('object');
    });

    xtest('test_case_005', () => {
      translate('under');
    });

    xtest('test_case_006', () => {
      translate('equal');
    });
  });

  describe('first letter and ay are moved to the end of words that start with consonants', () => {
    xtest('test_case_007', () => {
      translate('pig');
    });

    xtest('test_case_008', () => {
      translate('koala');
    });

    xtest('test_case_009', () => {
      translate('xenon');
    });

    xtest('test_case_010', () => {
      translate('qat');
    });
  });

  describe('some letter clusters are treated like a single consonant', () => {
    xtest('test_case_011', () => {
      translate('chair');
    });

    xtest('test_case_012', () => {
      translate('queen');
    });

    xtest('test_case_013', () => {
      translate('square');
    });

    xtest('test_case_014', () => {
      translate('therapy');
    });

    xtest('test_case_015', () => {
      translate('thrush');
    });

    xtest('test_case_016', () => {
      translate('school');
    });
  });

  describe('some letter clusters are treated like a single vowel', () => {
    xtest('test_case_017', () => {
      translate('yttria');
    });

    xtest('test_case_018', () => {
      translate('xray');
    });
  });

  describe('position of y in a word determines if it is a consonant or a vowel', () => {
    xtest('test_case_019', () => {
      translate('yellow');
    });

    xtest('test_case_020', () => {
      translate('rhythm');
    });

    xtest('test_case_021', () => {
      translate('my');
    });
  });

  describe('phrases are translated', () => {
    xtest('test_case_022', () => {
      translate('quick fast run');
    });
  });
});
