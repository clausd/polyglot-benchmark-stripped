import WordSearch from './word-search';

describe('single line grids', () => {
  test('test_case_001', () => {
    const grid = ['jefblpepre'];
    const wordSearch = new WordSearch(grid);

    wordSearch instanceof WordSearch;
  });

  xtest('test_case_002', () => {
    const grid = ['jefblpepre'];
    const wordSearch = new WordSearch(grid);

    wordSearch.find(['glasnost']);
  });

  xtest('test_case_003', () => {
    const grid = ['clojurermt'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });

  xtest('test_case_004', () => {
    const grid = ['mtclojurer'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });

  xtest('test_case_005', () => {
    const grid = ['coffeelplx'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['coffee']);
  });
  xtest('test_case_006', () => {
    const grid = ['xcoffeezlp'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['coffee']);
  });
});

describe('multi line grids', () => {
  xtest('test_case_007', () => {
    const grid = ['jefblpepre', 'clojurermt'];

    
    const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });
  xtest('test_case_008', () => {
    const grid = ['jefblpepre', 'tclojurerm'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });
  xtest('test_case_009', () => {
    const grid = ['camdcimgtc', 'jefblpepre', 'clojurermt'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });

  xtest('test_case_010', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];

        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });

  xtest('test_case_011', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'clojurermt',
      'jalaycalmp',
    ];

        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure']);
  });
  xtest('test_case_012', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'clojurermt',
      'jalaycalmp',
    ];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['scree']);
  });
});

describe('can find multiple words', () => {
  xtest('test_case_013', () => {
    const grid = [
      'aefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
      'xjavamtzlp',
    ];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['java', 'clojure']);
  });
});

describe('different directions', () => {
  xtest('test_case_014', () => {
    const grid = ['rixilelhrs'];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['elixir']);
  });
  xtest('test_case_015', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['elixir', 'clojure']);
  });
});

describe('vertical directions', () => {
  xtest('test_case_016', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['elixir', 'clojure', 'ecmascript']);
  });
  xtest('test_case_017', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['elixir', 'clojure', 'ecmascript', 'rust']);
  });
  xtest('test_case_018', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];
        const wordSearch = new WordSearch(grid);

    wordSearch.find(['clojure', 'elixir', 'ecmascript', 'rust', 'java']);
  });
  xtest('test_case_019', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];

        const wordSearch = new WordSearch(grid);

    wordSearch.find([
        'clojure',
        'elixir',
        'ecmascript',
        'rust',
        'java',
        'lua',
      ]);
  });
  xtest('test_case_020', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];
    
    const wordSearch = new WordSearch(grid);

    wordSearch.find([
        'clojure',
        'elixir',
        'ecmascript',
        'rust',
        'java',
        'lua',
        'lisp',
      ]);
  });
  xtest('test_case_021', () => {
    const grid = [
      'jefblpepre',
      'camdcimgtc',
      'oivokprjsm',
      'pbwasqroua',
      'rixilelhrs',
      'wolcqlirpc',
      'screeaumgr',
      'alxhpburyi',
      'jalaycalmp',
      'clojurermt',
    ];

        const wordSearch = new WordSearch(grid);

    wordSearch.find([
        'clojure',
        'elixir',
        'ecmascript',
        'rust',
        'java',
        'lua',
        'lisp',
        'ruby',
      ]);
  });

  describe("word doesn't exist", () => {
    xtest('test_case_022', () => {
      const grid = [
        'jefblpepre',
        'camdcimgtc',
        'oivokprjsm',
        'pbwasqroua',
        'rixilelhrs',
        'wolcqlirpc',
        'screeaumgr',
        'alxhpburyi',
        'jalaycalmp',
        'clojurermt',
      ];

            const wordSearch = new WordSearch(grid);

      wordSearch.find(['fail']);
    });
  });
});
