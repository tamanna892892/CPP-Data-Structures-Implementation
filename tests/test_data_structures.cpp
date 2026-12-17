#include <iostream>
#include <cassert>
using namespace std;

// Stack Testing
void testStack() {
    int stack[100];
    int top = -1;

    stack[++top] = 10;
    stack[++top] = 20;

    assert(top == 1);
    assert(stack[top] == 20);

    top--;
    assert(stack[top] == 10);

    cout << "Stack Test Passed\n";
}

// Queue Testing
void testQueue() {
    int queue[100];
    int front = 0, rear = -1;

    queue[++rear] = 10;
    queue[++rear] = 20;

    assert(queue[front] == 10);

    front++;
    assert(queue[front] == 20);

    cout << "Queue Test Passed\n";
}

// Singly Linked List Testing
void testSinglyLinkedList() {
    struct Node {
        int data;
        Node* next;
    };

    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};

    assert(head->data == 10);
    assert(head->next->data == 20);

    Node* temp = head;
    while (temp != nullptr) {
        Node* next = temp->next;
        delete temp;
        temp = next;
    }

    cout << "Singly Linked List Test Passed\n";
}

// Doubly Linked List Testing
void testDoublyLinkedList() {
    struct Node {
        int data;
        Node* prev;
        Node* next;
    };

    Node* first = new Node{10, nullptr, nullptr};
    Node* second = new Node{20, first, nullptr};
    first->next = second;

    assert(first->next->data == 20);
    assert(second->prev->data == 10);

    delete second;
    delete first;

    cout << "Doubly Linked List Test Passed\n";
}

int main() {
    testStack();
    testQueue();
    testSinglyLinkedList();
    testDoublyLinkedList();

    cout << "\nAll Tests Passed Successfully!\n";

    return 0;
}
