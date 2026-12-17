C++ Data Structures Implementation

Project Overview

This project implements four fundamental data structures in C++ from scratch. It demonstrates data structure operations, memory management, pointers, and object-oriented programming concepts.

Data Structures Implemented

1. Singly Linked List
2. Doubly Linked List
3. Stack
4. Queue

Features

Each data structure provides:

- Insertion
- Deletion
- Searching
- Traversal

Additional features:

- Dynamic memory allocation for linked lists.
- Destructors for releasing dynamically allocated memory.
- Stack and Queue implemented using fixed-size arrays.
- Basic assertion-based test file.

Project Structure

CPP-Data-Structures-Implementation/
│
├── src/
│   ├── singly_linked_list.cpp
│   ├── doubly_linked_list.cpp
│   ├── stack.cpp
│   └── queue.cpp
│
├── tests/
│   └── test_data_structures.cpp
│
├── docs/
│   └── complexity.md
│
├── README.md
└── .gitignore

Time Complexity

Data Structure| Operation| Time Complexity
Singly Linked List| Insert| O(n)
Singly Linked List| Delete| O(n)
Singly Linked List| Search| O(n)
Singly Linked List| Traversal| O(n)
Doubly Linked List| Insert| O(n)
Doubly Linked List| Delete| O(n)
Doubly Linked List| Search| O(n)
Doubly Linked List| Traversal| O(n)
Stack| Push| O(1)
Stack| Pop| O(1)
Stack| Search| O(n)
Stack| Traversal| O(n)
Queue| Enqueue| O(1)
Queue| Dequeue| O(1)
Queue| Search| O(n)
Queue| Traversal| O(n)

Space Complexity

- Linked lists require O(n) storage space for n nodes.
- Stack and Queue use fixed-size arrays with a capacity of 100 elements.
- Individual operations use O(1) auxiliary space.

Technologies Used

- Programming Language: C++
- Concepts: Object-Oriented Programming, Pointers, Dynamic Memory Allocation
- Testing: C++ Assertions

How to Compile

Compile the source files individually using:

g++ -std=c++17 -c src/singly_linked_list.cpp src/doubly_linked_list.cpp src/stack.cpp src/queue.cpp

Testing

The test file is available in:

"tests/test_data_structures.cpp"

The test integration is being finalized to verify the actual data structure implementations.

Documentation

Detailed time and space complexity information is available in:

"docs/complexity.md"

Author

C++ Programming Internship Project
