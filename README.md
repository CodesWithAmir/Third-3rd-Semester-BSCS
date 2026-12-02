# Third Semester BSCS DSA

C++ programs and lab exercises for the third-semester Data Structures and Algorithms course.

## Navigation

- [Arrays and searching](Lab-Lecture%201/Array/)
- [Sorting](Lab-Lecture%201/Sorting/)
- [Assignments](Lab-Lecture%201/Assignment/)
- [Singly linked list](Lab-Lecture%201/Linked%20List/)
- [Doubly linked list](Lab-Lecture%201/Doubly%20Linked%20List/)
- [Circular linked list](Lab-Lecture%201/Circular%20Linked%20List/)
- [Queue](Lab-Lecture%201/Queue/)
- [Dynamic queue](Lab-Lecture%201/Dynamic%20Queue/)
- [Stack](Lab-Lecture%201/Stack/)
- [Dynamic stack](Lab-Lecture%201/Dynamic%20Stack/)
- [Trees](Lab-Lecture%201/Trees/)

## Project Map

### Arrays and Sorting

- Array allocation, linear search, and binary search
- Bubble sort, selection sort, and insertion sort
- Sorting combined with binary search

### Linked Lists

- Singly linked list insertion, deletion, traversal, and sorted insertion
- Doubly linked list operations
- Circular linked list starter implementation

### Queues and Stacks

- Array-based templated queue
- Dynamic linked-list queue
- Array-based integer and character stacks
- Dynamic linked-list stack
- Student examination-form waiting queue exercise

### Trees

- [Array-based tree exercise](Lab-Lecture%201/Trees/tree%20with%20array/)
- [Binary search tree using linked nodes](Lab-Lecture%201/Trees/Binary%20Search%20Tree/Using%20LinkedList/)
- Tree traversal and representation notes

### Assignments

- Operator precedence and associativity
- Infix-to-postfix conversion
- Infix-to-prefix conversion
- Written logic and answer files for each question

## Compile and Run

Run commands from the repository root with `g++`:

```powershell
g++ -std=c++11 "Lab-Lecture 1/Assignment/Assignment_1_main.cpp" -o assignment.exe
.\assignment.exe
```

Other complete menu-driven programs include:

```powershell
g++ -std=c++11 "Lab-Lecture 1/Dynamic Queue/Dynamic_Queue_main.cpp" -o dynamic-queue.exe
g++ -std=c++11 "Lab-Lecture 1/Dynamic Stack/Dynamic_Stack_main.cpp" -o dynamic-stack.exe
```

Compile one source file at a time. Header files contain class implementations and are normally included by their corresponding `main.cpp` file.

## Requirements

- A C++ compiler with C++11 or later support
- A terminal or IDE for compiling and running the exercises

## Build Notes

Exercises are at different stages of development. Compile each `.cpp` program independently with its required headers. The current Tree examples need fixes before building:

- `Trees/tree with array/Tree.cpp` calls `SetLeftChild` and `SetRightChild` with `tree`, but the array is named `treearr`; use the declared array name consistently.
- `Trees/Binary Search Tree/Using LinkedList/TreeNode.h` uses the undeclared identifier `o` for default child pointers; use a null pointer value such as `0`.
- `BST-LinkedList.h` needs template arguments on `TreeNode` allocations and a semicolon after `ploc=0` in `searchNode`.

The student examination-form queue program currently passes a C++11 syntax check. Generated `.exe` and `.gch` files are ignored by `.gitignore` and should not be committed.

## Repository

<https://github.com/CodesWithAmir/Third-3rd-Semester-BSCS>