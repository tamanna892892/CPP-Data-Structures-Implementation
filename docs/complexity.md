Data Structures Implementation

1. Singly Linked List

A singly linked list is a linear data structure where each node stores data and a pointer to the next node.

Operation| Time Complexity| Auxiliary Space Complexity
Insert| O(n)| O(1)
Delete| O(n)| O(1)
Search| O(n)| O(1)
Traversal| O(n)| O(1)

2. Doubly Linked List

A doubly linked list contains nodes with pointers to both the previous and next nodes.

Operation| Time Complexity| Auxiliary Space Complexity
Insert| O(n)| O(1)
Delete| O(n)| O(1)
Search| O(n)| O(1)
Traversal| O(n)| O(1)

3. Stack

A stack follows the LIFO (Last In, First Out) principle.

Operation| Time Complexity| Auxiliary Space Complexity
Insert (Push)| O(1)| O(1)
Delete (Pop)| O(1)| O(1)
Search| O(n)| O(1)
Traversal| O(n)| O(1)

4. Queue

A queue follows the FIFO (First In, First Out) principle.

Operation| Time Complexity| Auxiliary Space Complexity
Insert (Enqueue)| O(1)| O(1)
Delete (Dequeue)| O(1)| O(1)
Search| O(n)| O(1)
Traversal| O(n)| O(1)

Memory Management

- Linked lists use dynamic memory allocation.
- Destructors release dynamically allocated nodes.
- Stack and Queue use fixed-size arrays of 100 elements.
- Array-based structures have a maximum capacity of 100 elements.
- The linked lists require O(n) total storage space for n nodes.
- Stack and Queue have a fixed storage capacity of 100 elements.

Space Complexity Note

The space complexity shown in the tables represents auxiliary space used by each operation. The total storage space required by linked lists depends on the number of nodes. Stack and Queue use fixed-size arrays.

Additional Note

In the current implementation, linked list insertion takes O(n) time because the program traverses the list to find the last node. Stack and Queue insertion and deletion operations take O(1) time.

Conclusion

This project implements four fundamental data structures in C++: Singly Linked List, Doubly Linked List, Stack, and Queue. Each structure supports insertion, deletion, searching, and traversal operations. The project also demonstrates dynamic memory allocation, memory management, and basic data structure operations with their time and space complexity.
