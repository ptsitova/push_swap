 *This project has been created as part of the 42 curriculum by ptsitova*

## Description

**push_swap** is a sorting algorithm project whose goal is to sort a stack of integers
using a limited set of operations and the smallest possible number of moves.

The program receives a list of integers as arguments, stores them in stack **A**, and
sorts them in ascending order using an auxiliary stack **B**.
Only specific stack operations are allowed (swap, push, rotate, reverse rotate), making
algorithmic efficiency and data structure choice critical.

This project focuses on:
- algorithm design and optimization
- time and space complexity
- linked list manipulation
- disciplined memory and error handling

---

## Instructions

### Compilation

To compile the project, run:

```sh
make tests
```
Or manually:

```sh
cc -Wall -Wextra -Werror push_swap.c
```

### Execution

Run the program followed by a list of integers separated by spaces (your input):

```sh
./push_swap 3 2 5 1 4
```

The program outputs the sequence of operations required to sort the stack.

## Resources

### Technical references

Introduction to Stack Data Structure
https://www.geeksforgeeks.org/dsa/introduction-to-stack-data-structure-and-algorithm-tutorials/

Big O Notation: Understanding Time and Space Complexity
https://dev.to/ankitakanchan/big-o-notation-understanding-time-and-space-complexity-1d4k

Introduction to Circular Doubly Linked List
https://www.geeksforgeeks.org/dsa/introduction-to-circular-doubly-linked-list/

C Enumeration (enum)
https://www.w3schools.com/c/c_enums.php

Time Complexity of Sorting Algorithms
https://www.boardinfinity.com/blog/time-complexity-of-sorting-algorithms/

Check if an Array is Sorted
https://www.geeksforgeeks.org/dsa/program-check-array-sorted-not-iterative-recursive/

### AI usage

AI tools were used during the development of this project to:

- clarify pointer behavior in linked lists
- reason about edge cases in stack operations
- review logic for circular doubly linked list manipulation

All algorithmic choices, data structures, and final implementations were designed,
written, and validated by the author.