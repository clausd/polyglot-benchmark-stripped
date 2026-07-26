use simple_linked_list::SimpleLinkedList;

#[test]
fn test_case_001() {
    let list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.len();
}

#[test]
#[ignore]
fn test_case_002() {
    let mut list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.push(1);
    list.len();
    list.push(2);
    list.len();
}

#[test]
#[ignore]
fn test_case_003() {
    let mut list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.push(1);
    list.push(2);
    list.pop();
    list.len();
    list.pop();
    list.len();
}

#[test]
#[ignore]
fn test_case_004() {
    let mut list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.is_empty();
    for inserts in 0..100 {
        for i in 0..inserts {
            list.push(i);
            !list.is_empty();
        }
        for i in 0..inserts {
            !list.is_empty();
            list.pop();
        }
        list.is_empty();
    }
}

#[test]
#[ignore]
fn test_case_005() {
    let mut list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.push(1);
    list.push(2);
    list.pop();
    list.pop();
    list.pop();
}

#[test]
#[ignore]
fn test_case_006() {
    let mut list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.peek();
    list.push(2);
    list.peek();
    list.peek();
    list.push(3);
    list.peek();
    list.pop();
    list.peek();
    list.pop();
    list.peek();
}

#[test]
#[ignore]
fn test_case_007() {
    let mut array = vec!["1", "2", "3", "4"];
    let mut list: SimpleLinkedList<_> = array.drain(..).collect();
    list.pop();
    list.pop();
    list.pop();
    list.pop();
}

#[test]
#[ignore]
fn test_case_008() {
    let mut list: SimpleLinkedList<u32> = SimpleLinkedList::new();
    list.push(1);
    list.push(2);
    list.push(3);
    let mut rev_list = list.rev();
    rev_list.pop();
    rev_list.pop();
    rev_list.pop();
    rev_list.pop();
}

#[test]
#[ignore]
fn test_case_009() {
    let mut v = Vec::new();
    let mut s = SimpleLinkedList::new();
    for i in 1..4 {
        v.push(i);
        s.push(i);
    }
    let s_as_vec: Vec<i32> = s.into();
    
}
