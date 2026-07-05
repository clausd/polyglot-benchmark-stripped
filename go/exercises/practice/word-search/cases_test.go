package wordsearch

// This is an auto-generated file. Do not change it manually. Run the generator to update the file.
// See https://github.com/exercism/go#synchronizing-tests-and-instructions
// Source: exercism/problem-specifications
// Commit: 76c0ba7 word-search: Add cases checking for concatenation and wrapping

var testCases = []struct {
	description string
	puzzle      []string
	words       []string
	expectError bool
	expected    map[string][2][2]int
}{
	{
		description: "test_case_001",
		puzzle:      []string{"jefblpepre"},
		words:       []string{"clojure"},
		expectError: true,
		expected:    nil,
	},
	{
		description: "test_case_002",
		puzzle:      []string{"clojurermt"},
		words:       []string{"clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_003",
		puzzle:      []string{"mtclojurer"},
		words:       []string{"clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_004",
		puzzle:      []string{"coffeelplx"},
		words:       []string{"coffee"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_005",
		puzzle:      []string{"xcoffeezlp"},
		words:       []string{"coffee"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_006",
		puzzle:      []string{"jefblpepre", "tclojurerm"},
		words:       []string{"clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_007",
		puzzle:      []string{"camdcimgtc", "jefblpepre", "clojurermt"},
		words:       []string{"clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_008",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_009",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "clojurermt", "jalaycalmp"},
		words:       []string{"clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_010",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "fortranftw", "alxhpburyi", "clojurermt", "jalaycalmp"},
		words:       []string{"fortran"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_011",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "fortranftw", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"fortran", "clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_012",
		puzzle:      []string{"rixilelhrs"},
		words:       []string{"elixir"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_013",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"elixir", "clojure"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_014",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_015",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript", "rust"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_016",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript", "rust", "java"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_017",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript", "rust", "java", "lua"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_018",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript", "rust", "java", "lua", "lisp"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_019",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript", "rust", "java", "lua", "lisp", "ruby"},
		expectError: false,
		expected:    nil,
	},
	{
		description: "test_case_020",
		puzzle:      []string{"jefblpepre", "camdcimgtc", "oivokprjsm", "pbwasqroua", "rixilelhrs", "wolcqlirpc", "screeaumgr", "alxhpburyi", "jalaycalmp", "clojurermt"},
		words:       []string{"clojure", "elixir", "ecmascript", "rust", "java", "lua", "lisp", "ruby", "haskell"},
		expectError: true,
		expected:    nil,
	},
	{
		description: "test_case_021",
		puzzle:      []string{"abc", "def"},
		words:       []string{"aef", "ced", "abf", "cbd"},
		expectError: true,
		expected:    nil,
	},
	{
		description: "test_case_022",
		puzzle:      []string{"abceli", "xirdfg"},
		words:       []string{"elixir"},
		expectError: true,
		expected:    nil,
	},
	{
		description: "test_case_023",
		puzzle:      []string{"silabcdefp"},
		words:       []string{"lisp"},
		expectError: true,
		expected:    nil,
	},
	{
		description: "test_case_024",
		puzzle:      []string{"s", "u", "r", "a", "b", "c", "t"},
		words:       []string{"rust"},
		expectError: true,
		expected:    nil,
	},
}
