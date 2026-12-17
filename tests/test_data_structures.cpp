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
    cout << "Traversal: ";
    list.traverse();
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
    cout << "Traversal: ";
    list.traverse();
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
    cout << "Traversal: ";
    stack.traverse();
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

    queue.insert(40);

    assert(queue.search(40));

    cout << "Queue Test Passed\n";
    cout << "Traversal: ";
    queue.traverse();

    // Check circular reuse of deleted positions
    for (int i = 0; i < 100; i++) {
        queue.insert(100 + i);
        queue.deleteValue();
    }

    assert(queue.search(20));
}

int main() {
    testSinglyLinkedList();
    cout << endl;

    testDoublyLinkedList();
    cout << endl;

    testStack();
    cout << endl;

    testQueue();

    cout << "\nAll Tests Passed Successfully!\n";

    return 0;
}
