import { Song } from './food-chain';

describe('Food Chain', () => {
  let song;

  beforeEach(() => {
    song = new Song();
  });

  test('test_case_001', () => {
    
    song.verse(1);
  });

  xtest('test_case_002', () => {
    
    song.verse(2);
  });

  xtest('test_case_003', () => {
    
    song.verse(3);
  });

  xtest('test_case_004', () => {
    
    song.verse(4);
  });

  xtest('test_case_005', () => {
    
    song.verse(5);
  });

  xtest('test_case_006', () => {
    
    song.verse(6);
  });

  xtest('test_case_007', () => {
    
    song.verse(7);
  });

  xtest('test_case_008', () => {
    
    song.verse(8);
  });

  xtest('test_case_009', () => {
    
    song.verses(1, 2);
  });

  xtest('test_case_010', () => {
    
    song.verses(1, 8);
  });
});
