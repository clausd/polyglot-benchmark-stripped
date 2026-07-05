import { meetup } from './meetup';

describe('Meetup', () => {
  test('test_case_001', () => {
    meetup(2013, 5, 'teenth', 'Monday');
  });

  xtest('test_case_002', () => {
    meetup(2013, 8, 'teenth', 'Monday');
  });

  xtest('test_case_003', () => {
    meetup(2013, 9, 'teenth', 'Monday');
  });

  xtest('test_case_004', () => {
    meetup(2013, 3, 'teenth', 'Tuesday');
  });

  xtest('test_case_005', () => {
    meetup(2013, 4, 'teenth', 'Tuesday');
  });

  xtest('test_case_006', () => {
    meetup(2013, 8, 'teenth', 'Tuesday');
  });

  xtest('test_case_007', () => {
    meetup(2013, 1, 'teenth', 'Wednesday');
  });

  xtest('test_case_008', () => {
    meetup(2013, 2, 'teenth', 'Wednesday');
  });

  xtest('test_case_009', () => {
    meetup(2013, 6, 'teenth', 'Wednesday');
  });

  xtest('test_case_010', () => {
    meetup(2013, 5, 'teenth', 'Thursday');
  });

  xtest('test_case_011', () => {
    meetup(2013, 6, 'teenth', 'Thursday');
  });

  xtest('test_case_012', () => {
    meetup(2013, 9, 'teenth', 'Thursday');
  });

  xtest('test_case_013', () => {
    meetup(2013, 4, 'teenth', 'Friday');
  });

  xtest('test_case_014', () => {
    meetup(2013, 8, 'teenth', 'Friday');
  });

  xtest('test_case_015', () => {
    meetup(2013, 9, 'teenth', 'Friday');
  });

  xtest('test_case_016', () => {
    meetup(2013, 2, 'teenth', 'Saturday');
  });

  xtest('test_case_017', () => {
    meetup(2013, 4, 'teenth', 'Saturday');
  });

  xtest('test_case_018', () => {
    meetup(2013, 10, 'teenth', 'Saturday');
  });

  xtest('test_case_019', () => {
    meetup(2013, 5, 'teenth', 'Sunday');
  });

  xtest('test_case_020', () => {
    meetup(2013, 6, 'teenth', 'Sunday');
  });

  xtest('test_case_021', () => {
    meetup(2013, 10, 'teenth', 'Sunday');
  });

  xtest('test_case_022', () => {
    meetup(2013, 3, 'first', 'Monday');
  });

  xtest('test_case_023', () => {
    meetup(2013, 4, 'first', 'Monday');
  });

  xtest('test_case_024', () => {
    meetup(2013, 5, 'first', 'Tuesday');
  });

  xtest('test_case_025', () => {
    meetup(2013, 6, 'first', 'Tuesday');
  });

  xtest('test_case_026', () => {
    meetup(2013, 7, 'first', 'Wednesday');
  });

  xtest('test_case_027', () => {
    meetup(2013, 8, 'first', 'Wednesday');
  });

  xtest('test_case_028', () => {
    meetup(2013, 9, 'first', 'Thursday');
  });

  xtest('test_case_029', () => {
    meetup(2013, 10, 'first', 'Thursday');
  });

  xtest('test_case_030', () => {
    meetup(2013, 11, 'first', 'Friday');
  });

  xtest('test_case_031', () => {
    meetup(2013, 12, 'first', 'Friday');
  });

  xtest('test_case_032', () => {
    meetup(2013, 1, 'first', 'Saturday');
  });

  xtest('test_case_033', () => {
    meetup(2013, 2, 'first', 'Saturday');
  });

  xtest('test_case_034', () => {
    meetup(2013, 3, 'first', 'Sunday');
  });

  xtest('test_case_035', () => {
    meetup(2013, 4, 'first', 'Sunday');
  });

  xtest('test_case_036', () => {
    meetup(2013, 3, 'second', 'Monday');
  });

  xtest('test_case_037', () => {
    meetup(2013, 4, 'second', 'Monday');
  });

  xtest('test_case_038', () => {
    meetup(2013, 5, 'second', 'Tuesday');
  });

  xtest('test_case_039', () => {
    meetup(2013, 6, 'second', 'Tuesday');
  });

  xtest('test_case_040', () => {
    meetup(2013, 7, 'second', 'Wednesday');
  });

  xtest('test_case_041', () => {
    meetup(2013, 8, 'second', 'Wednesday');
  });

  xtest('test_case_042', () => {
    meetup(2013, 9, 'second', 'Thursday');
  });

  xtest('test_case_043', () => {
    meetup(2013, 10, 'second', 'Thursday');
  });

  xtest('test_case_044', () => {
    meetup(2013, 11, 'second', 'Friday');
  });

  xtest('test_case_045', () => {
    meetup(2013, 12, 'second', 'Friday');
  });

  xtest('test_case_046', () => {
    meetup(2013, 1, 'second', 'Saturday');
  });

  xtest('test_case_047', () => {
    meetup(2013, 2, 'second', 'Saturday');
  });

  xtest('test_case_048', () => {
    meetup(2013, 3, 'second', 'Sunday');
  });

  xtest('test_case_049', () => {
    meetup(2013, 4, 'second', 'Sunday');
  });

  xtest('test_case_050', () => {
    meetup(2013, 3, 'third', 'Monday');
  });

  xtest('test_case_051', () => {
    meetup(2013, 4, 'third', 'Monday');
  });

  xtest('test_case_052', () => {
    meetup(2013, 5, 'third', 'Tuesday');
  });

  xtest('test_case_053', () => {
    meetup(2013, 6, 'third', 'Tuesday');
  });

  xtest('test_case_054', () => {
    meetup(2013, 7, 'third', 'Wednesday');
  });

  xtest('test_case_055', () => {
    meetup(2013, 8, 'third', 'Wednesday');
  });

  xtest('test_case_056', () => {
    meetup(2013, 9, 'third', 'Thursday');
  });

  xtest('test_case_057', () => {
    meetup(2013, 10, 'third', 'Thursday');
  });

  xtest('test_case_058', () => {
    meetup(2013, 11, 'third', 'Friday');
  });

  xtest('test_case_059', () => {
    meetup(2013, 12, 'third', 'Friday');
  });

  xtest('test_case_060', () => {
    meetup(2013, 1, 'third', 'Saturday');
  });

  xtest('test_case_061', () => {
    meetup(2013, 2, 'third', 'Saturday');
  });

  xtest('test_case_062', () => {
    meetup(2013, 3, 'third', 'Sunday');
  });

  xtest('test_case_063', () => {
    meetup(2013, 4, 'third', 'Sunday');
  });

  xtest('test_case_064', () => {
    meetup(2013, 3, 'fourth', 'Monday');
  });

  xtest('test_case_065', () => {
    meetup(2013, 4, 'fourth', 'Monday');
  });

  xtest('test_case_066', () => {
    meetup(2013, 5, 'fourth', 'Tuesday');
  });

  xtest('test_case_067', () => {
    meetup(2013, 6, 'fourth', 'Tuesday');
  });

  xtest('test_case_068', () => {
    meetup(2013, 7, 'fourth', 'Wednesday');
  });

  xtest('test_case_069', () => {
    meetup(2013, 8, 'fourth', 'Wednesday');
  });

  xtest('test_case_070', () => {
    meetup(2013, 9, 'fourth', 'Thursday');
  });

  xtest('test_case_071', () => {
    meetup(2013, 10, 'fourth', 'Thursday');
  });

  xtest('test_case_072', () => {
    meetup(2013, 11, 'fourth', 'Friday');
  });

  xtest('test_case_073', () => {
    meetup(2013, 12, 'fourth', 'Friday');
  });

  xtest('test_case_074', () => {
    meetup(2013, 1, 'fourth', 'Saturday');
  });

  xtest('test_case_075', () => {
    meetup(2013, 2, 'fourth', 'Saturday');
  });

  xtest('test_case_076', () => {
    meetup(2013, 3, 'fourth', 'Sunday');
  });

  xtest('test_case_077', () => {
    meetup(2013, 4, 'fourth', 'Sunday');
  });

  xtest('test_case_078', () => {
    meetup(2013, 3, 'last', 'Monday');
  });

  xtest('test_case_079', () => {
    meetup(2013, 4, 'last', 'Monday');
  });

  xtest('test_case_080', () => {
    meetup(2013, 5, 'last', 'Tuesday');
  });

  xtest('test_case_081', () => {
    meetup(2013, 6, 'last', 'Tuesday');
  });

  xtest('test_case_082', () => {
    meetup(2013, 7, 'last', 'Wednesday');
  });

  xtest('test_case_083', () => {
    meetup(2013, 8, 'last', 'Wednesday');
  });

  xtest('test_case_084', () => {
    meetup(2013, 9, 'last', 'Thursday');
  });

  xtest('test_case_085', () => {
    meetup(2013, 10, 'last', 'Thursday');
  });

  xtest('test_case_086', () => {
    meetup(2013, 11, 'last', 'Friday');
  });

  xtest('test_case_087', () => {
    meetup(2013, 12, 'last', 'Friday');
  });

  xtest('test_case_088', () => {
    meetup(2013, 1, 'last', 'Saturday');
  });

  xtest('test_case_089', () => {
    meetup(2013, 2, 'last', 'Saturday');
  });

  xtest('test_case_090', () => {
    meetup(2013, 3, 'last', 'Sunday');
  });

  xtest('test_case_091', () => {
    meetup(2013, 4, 'last', 'Sunday');
  });

  xtest('test_case_092', () => {
    meetup(2012, 2, 'last', 'Wednesday');
  });

  xtest('test_case_093', () => {
    meetup(2014, 12, 'last', 'Wednesday');
  });

  xtest('test_case_094', () => {
    meetup(2015, 2, 'last', 'Sunday');
  });

  xtest('test_case_095', () => {
    meetup(2012, 12, 'first', 'Friday');
  });
});
