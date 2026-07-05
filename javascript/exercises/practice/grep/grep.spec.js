// @ts-check

const { spawnSync } = require('child_process');
const { resolve: resolvePath, relative } = require('path');

const BASE_DIR = resolvePath(__dirname);

/**
 * Spawns a new node process, emulating `grep`.
 *
 * node /path/to/grep.js -f -l -a -g -s **pattern** files1 files2 files3
 *
 * @param {{ flags: string[], pattern: string, files: string[] }} config
 */
function spawnGrep(config) {
  const args = [
    resolvePath(BASE_DIR, 'grep.js'),
    ...config.flags,
    config.pattern,
    ...config.files.map((file) =>
      relative(BASE_DIR, resolvePath(BASE_DIR, 'data', file)),
    ),
  ];

  return new Promise((resolve, reject) => {
    const child = spawnSync('node', args, { stdio: 'pipe', cwd: BASE_DIR });
    const stderr = child.stderr.toString().trim();
    const stdout = child.stdout.toString().trim().split(/\r?\n/).join('\n');

    // If anything is written to stderr, consider the entire process as failed.
    //
    // Normally you'd check the status code (exit code) and reject/fail if it's
    // not equal to "0".
    if (stderr) {
      reject(stderr);
    } else {
      resolve(stdout);
    }
  });
}

/**
 * Formats a string template cross-env
 *
 * @param {string} stringTemplate
 */
function formatStringTemplate(stringTemplate) {
  return stringTemplate
    .split(/\r?\n/)
    .map((sentence) => sentence.trim())
    .join('\n');
}

/**
 * Path to a data file
 * @param {string} file
 */
function resolveDataFile(file) {
  return relative(BASE_DIR, resolvePath(BASE_DIR, 'data', file));
}

describe('grep exercise', () => {
  describe('Test grepping a single file', () => {
    it('test_case_001', () => {
      return spawnGrep({
          pattern: 'Agamemnon',
          flags: [],
          files: ['iliad.txt'],
        });
    });

    xit('test_case_002', () => {
      return spawnGrep({
          pattern: 'Forbidden',
          flags: ['-n'],
          files: ['paradise-lost.txt'],
        });
    });

    xit('test_case_003', () => {
      return spawnGrep({
          pattern: 'FORBIDDEN',
          flags: ['-i'],
          files: ['paradise-lost.txt'],
        });
    });

    xit('test_case_004', () => {
      return spawnGrep({
          pattern: 'Forbidden',
          flags: ['-l'],
          files: ['paradise-lost.txt'],
        });
    });

    xit('test_case_005', () => {
      return spawnGrep({
          pattern: 'With loss of Eden, till one greater Man',
          flags: ['-x'],
          files: ['paradise-lost.txt'],
        });
    });

    xit('test_case_006', () => {
      return spawnGrep({
          pattern: 'OF ATREUS, Agamemnon, KIng of MEN.',
          flags: ['-n', '-i', '-x'],
          files: ['iliad.txt'],
        });
    });

    xit('test_case_007', () => {
      return spawnGrep({
          pattern: 'may',
          flags: [],
          files: ['midsummer-night.txt'],
        });
    });

    xit('test_case_008', () => {
      return spawnGrep({
          pattern: 'may',
          flags: ['-n'],
          files: ['midsummer-night.txt'],
        });
    });

    xit('test_case_009', () => {
      return spawnGrep({
          pattern: 'may',
          flags: ['-x'],
          files: ['midsummer-night.txt'],
        });
    });

    xit('test_case_010', () => {
      return spawnGrep({
          pattern: 'ACHILLES',
          flags: ['-i'],
          files: ['iliad.txt'],
        });
    });

    xit('test_case_011', () => {
      return spawnGrep({
          pattern: 'Of',
          flags: ['-v'],
          files: ['paradise-lost.txt'],
        });
    });

    xit('test_case_012', () => {
      return spawnGrep({
          pattern: 'Gandalf',
          flags: ['-n', '-l', '-x', '-i'],
          files: ['iliad.txt'],
        });
    });

    xit('test_case_013', () => {
      return spawnGrep({
          pattern: 'ten',
          flags: ['-n', '-l'],
          files: ['iliad.txt'],
        });
    });

    xit('test_case_014', () => {
      return spawnGrep({
          pattern: 'Illustrious into Ades premature,',
          flags: ['-x', '-v'],
          files: ['iliad.txt'],
        });
    });
  });

  describe('Test grepping multiples files at once', () => {
    xit('test_case_015', () => {
      return spawnGrep({
          pattern: 'Agamemnon',
          flags: [],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_016', () => {
      return spawnGrep({
          pattern: 'may',
          flags: [],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_017', () => {
      return spawnGrep({
          pattern: 'that',
          flags: ['-n'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    it('test_case_018', () => {
      return spawnGrep({
          pattern: 'who',
          flags: ['-l'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_019', () => {
      return spawnGrep({
          pattern: 'TO',
          flags: ['-i'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_020', () => {
      return spawnGrep({
          pattern: 'a',
          flags: ['-v'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_021', () => {
      return spawnGrep({
          pattern: 'But I beseech your grace that I may know',
          flags: ['-x'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_022', () => {
      return spawnGrep({
          pattern: 'WITH LOSS OF EDEN, TILL ONE GREATER MAN',
          flags: ['-n', '-i', '-x'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_023', () => {
      return spawnGrep({
          pattern: 'Frodo',
          flags: ['-n', '-l', '-x', '-i'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_024', () => {
      return spawnGrep({
          pattern: 'who',
          flags: ['-n', '-l'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });

    xit('test_case_025', () => {
      return spawnGrep({
          pattern: 'Illustrious into Ades premature,',
          flags: ['-x', '-v'],
          files: ['iliad.txt', 'midsummer-night.txt', 'paradise-lost.txt'],
        });
    });
  });
});
