#include <iostream>
#include <cassert>

#include "../src/singly_linked_list.cpp"
#include "../src/doubly_linked_list.cpp"
#include "../src/stack.cpp"
#include "../src/queue.cpp"

using namespace std;

void testSinglyLinkedList() {
    SinglyLinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    assert(list.search(10));
    assert(list.search(20));
    assert(list.search(30));
    assert(!list.search(40));

    list.deleteValue(20);

    assert(!list.search(20));
    assert(list.search(10));
    assert(list.search(30));

    cout << "Singly Linked List Test Passed\n";
}

void testDoublyLinkedList() {
    DoublyLinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    assert(list.search(10));
    assert(list.search(20));
    assert(list.search(30));
    assert(!list.search(40));

    list.deleteValue(20);

    assert(!list.search(20));
    assert(list.search(10));
    assert(list.search(30));

    cout << "Doubly Linked List Test Passed\n";
}

void testStack() {
    Stack stack;

    stack.insert(10);
    stack.insert(20);
    stack.insert(30);

    assert(stack.search(20));
    assert(!stack.search(40));

    stack.deleteValue();

    assert(!stack.search(30));
    assert(stack.search(20));

    cout << "Stack Test Passed\n";
}

void testQueue() {
    Queue queue;

    queue.insert(10);
    queue.insert(20);
    queue.insert(30);

    assert(queue.search(10));
    assert(queue.search(20));
    assert(!queue.search(40));

    queue.deleteValue();

    assert(!queue.search(10));
    assert(queue.search(20));

    cout << "Queue Test Passed\n";
}

int main() {
    testSinglyLinkedList();
    testDoublyLinkedList();
    testStack();
    testQueue();

    cout << "\nAll Tests Passed Successfully!\n";

    return 0;
}
