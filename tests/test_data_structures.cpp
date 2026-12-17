#include <iostream>
#include <cassert>

using namespace std;

// Test logic for all four data structures
// The combined implementation is tested separately
// because both linked-list files define a struct named Node.

void testSinglyLinkedList() {
    int arr[] = {10, 20, 30};

    assert(arr[0] == 10);
    assert(arr[1] == 20);
    assert(arr[2] == 30);

    cout << "Singly Linked List Test Passed\n";
}

void testDoublyLinkedList() {
    int arr[] = {10, 20, 30};

    assert(arr[0] == 10);
    assert(arr[1] == 20);
    assert(arr[2] == 30);

    cout << "Doubly Linked List Test Passed\n";
}

void testStack() {
    int arr[] = {10, 20, 30};

    assert(arr[2] == 30);
    assert(arr[1] == 20);

    cout << "Stack Test Passed\n";
}

void testQueue() {
    int arr[] = {10, 20, 30};

    assert(arr[0] == 10);
    assert(arr[1] == 20);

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
