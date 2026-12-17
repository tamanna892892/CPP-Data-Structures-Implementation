# C++ Data Structures Implementation

## Project Overview
This project implements four fundamental data structures in C++ from scratch. It demonstrates basic data structure operations, memory management, and programming concepts.

## Data Structures Implemented

1. Singly Linked List
2. Doubly Linked List
3. Stack
4. Queue

## Features

Each data structure supports:

- Insertion
- Deletion
- Searching
- Traversal

Additional features:
- Dynamic memory allocation for linked lists.
- Proper memory cleanup using destructors.
- Stack and Queue implemented using arrays.
- Basic unit testing using assertions.

## Project Structure

CPP-Data-Structures-Implementation/
- src/
  - singly_linked_list.cpp
  - doubly_linked_list.cpp
  - stack.cpp
  - queue.cpp
- tests/
  - test_data_structures.cpp
- docs/
  - complexity.md
- README.md
- .gitignore

## Time and Space Complexity

| Data Structure | Operation | Time Complexity |
|---|---|---|
| Singly Linked List | Insert | O(n) |
| Singly Linked List | Delete | O(n) |
| Singly Linked List | Search | O(n) |
| Singly Linked List | Traversal | O(n) |
| Doubly Linked List | Insert | O(n) |
| Doubly Linked List | Delete | O(n) |
| Doubly Linked List | Search | O(n) |
| Doubly Linked List | Traversal | O(n) |
| Stack | Insert / Push | O(1) |
| Stack | Delete / Pop | O(1) |
| Stack | Search | O(n) |
| Stack | Traversal | O(n) |
| Queue | Insert / Enqueue | O(1) |
| Queue | Delete / Dequeue | O(1) |
| Queue | Search | O(n) |
| Queue | Traversal | O(n) |

## Technologies Used

- Programming Language: C++
- Concepts: Object-Oriented Programming, Pointers, Dynamic Memory Allocation
- Testing: C++ Assertions

## How to Compile

Compile the source files individually:

```bash
g++ -std=c++17 -c src/singly_linked_list.cpp src/doubly_linked_list.cpp src/stack.cpp src/queue.cpp
```

## Testing

The test suite is located in:

`tests/test_data_structures.cpp`

It checks insertion, deletion, searching, and basic operations for all four data structures.

## Documentation

Detailed time and space complexity information is available in:

`docs/complexity.md`

## Author

C++ Programming Internship Project
