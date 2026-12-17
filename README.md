C++ Data Structures Implementation

Project Overview

This project implements four fundamental data structures in C++ from scratch. It demonstrates data structure operations, memory management, pointers, and object-oriented programming concepts.

Data Structures Implemented

1. Singly Linked List
2. Doubly Linked List
3. Stack
4. Queue

Features

Each data structure supports:

- Insertion
- Deletion
- Searching
- Traversal

Additional Features:

- Dynamic memory allocation for linked lists.
- Destructors for memory cleanup.
- Stack and Queue implemented using arrays.
- Basic assertion-based testing.

Project Structure

Main Folder: CPP-Data-Structures-Implementation

Source Code Folder: src

Files:

- singly_linked_list.cpp
- doubly_linked_list.cpp
- stack.cpp
- queue.cpp

Testing Folder: tests

File:

- test_data_structures.cpp

Documentation Folder: docs

File:

- complexity.md

Other Files:

- README.md
- .gitignore

Time Complexity

SINGLY LINKED LIST

- Insert: O(n)
- Delete: O(n)
- Search: O(n)
- Traversal: O(n)

DOUBLY LINKED LIST

- Insert: O(n)
- Delete: O(n)
- Search: O(n)
- Traversal: O(n)

STACK

- Push: O(1)
- Pop: O(1)
- Search: O(n)
- Traversal: O(n)

QUEUE

- Enqueue: O(1)
- Dequeue: O(1)
- Search: O(n)
- Traversal: O(n)

Space Complexity

- Linked lists require O(n) storage space.
- Stack and Queue use arrays with a capacity of 100 elements.
- Individual operations use O(1) auxiliary space.

Technologies Used

- Programming Language: C++
- Object-Oriented Programming
- Pointers
- Dynamic Memory Allocation
- C++ Assertions

How to Compile

Use the following command:

g++ -std=c++17 -c src/singly_linked_list.cpp src/doubly_linked_list.cpp src/stack.cpp src/queue.cpp

Testing

The test file is located in the tests folder.

File Name: test_data_structures.cpp

Documentation

Detailed time and space complexity information is available in the docs folder.

File Name: complexity.md

Author

C++ Programming Internship Project
