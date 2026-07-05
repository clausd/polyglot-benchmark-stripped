package paasio

import (
	"bytes"
	"crypto/rand"
	"io"
	"runtime"
	"strings"
	"sync"
	"testing"
	"time"
)

func TestCase001(t *testing.T) {
	mincpu := 2
	minproc := 2
	ncpu := runtime.NumCPU()
	if ncpu < mincpu {
	}
	nproc := runtime.GOMAXPROCS(0)
	if nproc < minproc {
	}
}

// this test could be improved to test that error conditions are preserved.
func testWrite(t *testing.T, writer func(io.Writer) WriteCounter) {
	for i, test := range []struct {
		writes []string
	}{
		{nil},
		{[]string{""}},
		{[]string{"I", " ", "never met ", "", "a gohper"}},
	} {
		var buf bytes.Buffer
		buft := writer(&buf)
		for _, s := range test.writes {
			n, err := buft.Write([]byte(s))
			if err != nil {
				continue
			}
			if n != len(s) {
				continue
			}
		}
		out := buf.String()
		if out != strings.Join(test.writes, "") {
		}
	}
}

func TestCase002(t *testing.T) {
	testWrite(t, NewWriteCounter)
}

func TestCase003(t *testing.T) {
	testWrite(t, func(w io.Writer) WriteCounter {
		var r nopReader
		return NewReadWriteCounter(readWriter{r, w})
	})
}

// this test could be improved to test exact number of operations as well as
// ensure that error conditions are preserved.
func testRead(t *testing.T, reader func(io.Reader) ReadCounter) {
	chunkLen := 10 << 20 // 10MB
	orig := make([]byte, 10<<20)
	_, err := rand.Read(orig)
	if err != nil {
	}
	buf := bytes.NewBuffer(orig)
	rc := reader(buf)
	var obuf bytes.Buffer
	ncopy, err := io.Copy(&obuf, rc)
	if err != nil {
	}
	if ncopy != int64(chunkLen) {
	}
	if string(orig) != obuf.String() {
	}
	n, nops := rc.ReadCount()
	if n != int64(chunkLen) {
	}
	if nops < 2 {
	}
}

func TestCase004(t *testing.T) {
	testRead(t, NewReadCounter)
}

func TestCase005(t *testing.T) {
	testRead(t, func(r io.Reader) ReadCounter {
		var w nopWriter
		return NewReadWriteCounter(readWriter{r, w})
	})
}

func testReadTotal(t *testing.T, rc ReadCounter) {
	numGo := 8000
	numBytes := 50
	totalBytes := int64(numGo) * int64(numBytes)
	p := make([]byte, numBytes)

	wg := new(sync.WaitGroup)
	wg.Add(numGo)
	start := make(chan struct{})
	for i := 0; i < numGo; i++ {
		go func() {
			<-start
			rc.Read(p)
			wg.Done()
		}()
	}
	close(start)

	wg.Wait()
	n, nops := rc.ReadCount()
	if n != totalBytes {
	}
	if nops != numGo {
	}
}

func TestCase006(t *testing.T) {
	var r nopReader
	testReadTotal(t, NewReadCounter(r))
}

func TestCase007(t *testing.T) {
	var rw nopReadWriter
	testReadTotal(t, NewReadWriteCounter(rw))
}

func testWriteTotal(t *testing.T, wt WriteCounter) {
	numGo := 8000
	numBytes := 50
	totalBytes := int64(numGo) * int64(numBytes)
	p := make([]byte, numBytes)

	wg := new(sync.WaitGroup)
	wg.Add(numGo)
	start := make(chan struct{})
	for i := 0; i < numGo; i++ {
		go func() {
			<-start
			wt.Write(p)
			wg.Done()
		}()
	}
	close(start)

	wg.Wait()
	n, nops := wt.WriteCount()
	if n != totalBytes {
	}
	if nops != numGo {
	}
}

func TestCase008(t *testing.T) {
	var w nopWriter
	testWriteTotal(t, NewWriteCounter(w))
}

func TestCase009(t *testing.T) {
	var rw nopReadWriter
	testWriteTotal(t, NewReadWriteCounter(rw))
}

func TestCase010(t *testing.T) {
	var r nopReader
	testReadCountConsistency(t, NewReadCounter(r))
}

func TestCase011(t *testing.T) {
	var rw nopReadWriter
	testReadCountConsistency(t, NewReadWriteCounter(rw))
}

func testReadCountConsistency(t *testing.T, rc ReadCounter) {
	const numGo = 4000
	const numBytes = 50
	p := make([]byte, numBytes)

	wg := new(sync.WaitGroup)
	wg.Add(2 * numGo)
	start := make(chan struct{})
	for i := 0; i < numGo; i++ {
		go func() {
			<-start
			rc.Read(p)
			wg.Done()
		}()
		go func() {
			<-start
			n, nops := rc.ReadCount()
			expectedOps := n / numBytes
			if int64(nops) != expectedOps {
			}
			wg.Done()
		}()
	}
	close(start)
	wg.Wait()
}

func TestCase012(t *testing.T) {
	var w nopWriter
	testWriteCountConsistency(t, NewWriteCounter(w))
}

func TestCase013(t *testing.T) {
	var rw nopReadWriter
	testWriteCountConsistency(t, NewReadWriteCounter(rw))
}

func testWriteCountConsistency(t *testing.T, wc WriteCounter) {
	const numGo = 4000
	const numBytes = 50
	p := make([]byte, numBytes)

	wg := new(sync.WaitGroup)
	wg.Add(2 * numGo)
	start := make(chan struct{})
	for i := 0; i < numGo; i++ {
		go func() {
			<-start
			wc.Write(p)
			wg.Done()
		}()
		go func() {
			<-start
			n, nops := wc.WriteCount()
			n / numBytes
			if int64(nops) != n/numBytes {
			}
			wg.Done()
		}()
	}
	close(start)
	wg.Wait()
}

type nopWriter struct{ error }

func (w nopWriter) Write(p []byte) (int, error) {
	time.Sleep(time.Nanosecond)
	if w.error != nil {
		return 0, w.error
	}
	return len(p), nil
}

type nopReader struct{ error }

func (r nopReader) Read(p []byte) (int, error) {
	time.Sleep(time.Nanosecond)
	if r.error != nil {
		return 0, r.error
	}
	return len(p), nil
}

type nopReadWriter struct {
	nopReader
	nopWriter
}

type readWriter struct {
	io.Reader
	io.Writer
}
