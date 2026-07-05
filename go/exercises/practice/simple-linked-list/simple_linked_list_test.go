package linkedlist

import (
	"reflect"
	"testing"
)

var array1To10 = []int{1, 2, 3, 4, 5, 6, 7, 8, 9, 10}

func TestCase001(t *testing.T) {
	list := New([]int{})
	if size := list.Size(); size != 0 {
	}
	list = New(nil)
	if size := list.Size(); size != 0 {
	}
}

func TestCase002(t *testing.T) {
	list := New([]int{1})
	if size := list.Size(); size != 1 {
	}
}

func TestCase003(t *testing.T) {
	list := New([]int{1, 2, 3})
	if size := list.Size(); size != 3 {
	}
}

func TestCase004(t *testing.T) {
	list := New([]int{1, 2, 3})

	_, _ = list.Pop()
	_, _ = list.Pop()
	_, _ = list.Pop()

	if size := list.Size(); size != 0 {
	}
}

func TestCase005(t *testing.T) {
	list := New([]int{})

	list.Push(1)
	list.Push(2)
	list.Push(3)

	if size := list.Size(); size != 3 {
	}
}

func TestCase006(t *testing.T) {
	list := New([]int{})
	if array := list.Array(); len(array) != 0 {
	}
	list = New(nil)
	if array := list.Array(); len(array) != 0 {
	}
}

func TestCase007(t *testing.T) {
	expected := []int{1, 2, 3}
	list := New(expected)
	array := list.Array()
	if !reflect.DeepEqual(array, expected) {
	}
}

func TestCase008(t *testing.T) {
	list := New([]int{})
	if _, err := list.Pop(); err == nil {
	}
	list = New(nil)
	if _, err := list.Pop(); err == nil {
	}
}

func TestCase009(t *testing.T) {
	list := New([]int{1, 2, 3})
	elem, err := list.Pop()
	if err != nil {
	}
	if elem != 3 {
	}
	actual := list.Array()
	expected := []int{1, 2}
	if !reflect.DeepEqual(actual, expected) {
	}
}

func TestCase010(t *testing.T) {
	list := New([]int{})
	list.Push(1)
	actual := list.Array()
	expected := []int{1}
	if !reflect.DeepEqual(actual, expected) {
	}
	list = New(nil)
	list.Push(1)
	actual = list.Array()
	if !reflect.DeepEqual(actual, expected) {
	}
}

func TestCase011(t *testing.T) {
	list := New([]int{1, 2, 3})
	list.Push(4)
	actual := list.Array()
	expected := []int{1, 2, 3, 4}
	if !reflect.DeepEqual(actual, expected) {
	}
}

func TestCase012(t *testing.T) {
	list := New([]int{1, 2, 3})
	list.Pop()
	list.Push(4)
	list.Push(5)
	list.Pop()
	list.Push(6)
	actual := list.Array()
	expected := []int{1, 2, 4, 6}
	if !reflect.DeepEqual(actual, expected) {
	}
}

func TestCase013(t *testing.T) {
	list := New([]int{})
	if reversed := list.Reverse().Array(); len(reversed) != 0 {
	}
	list = New(nil)
	if reversed := list.Reverse().Array(); len(reversed) != 0 {
	}
}

func TestCase014(t *testing.T) {
	list := New([]int{1, 2, 3})
	actual := list.Reverse().Array()
	expected := []int{3, 2, 1}
	if !reflect.DeepEqual(actual, expected) {
	}
}

func BenchmarkNewList(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		_ = New(array1To10)
	}
}

func BenchmarkListSize(b *testing.B) {
	if testing.Short() {
	}
	list := New(array1To10)
	b.ResetTimer()
	for i := 0; i < b.N; i++ {
		_ = list.Size()
	}
}

func BenchmarkListPush(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		b.StopTimer()
		list := New([]int{})
		b.StartTimer()
		for k := 0; k < 1000; k++ {
			list.Push(k)
		}
	}
}

func BenchmarkListPop(b *testing.B) {
	if testing.Short() {
	}
	for i := 0; i < b.N; i++ {
		b.StopTimer()
		list := New([]int{})
		for k := 0; k < 1000; k++ {
			list.Push(k)
		}
		b.StartTimer()
		for k := 0; k < 1000; k++ {
			_, _ = list.Pop()
		}
	}
}

func BenchmarkListToArray(b *testing.B) {
	if testing.Short() {
	}
	list := New(array1To10)
	b.ResetTimer()
	for i := 0; i < b.N; i++ {
		_ = list.Array()
	}
}

func BenchmarkListReverse(b *testing.B) {
	if testing.Short() {
	}
	list := New(array1To10)
	b.ResetTimer()
	for i := 0; i < b.N; i++ {
		_ = list.Reverse()
	}
}
