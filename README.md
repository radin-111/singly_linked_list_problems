# C++ Linked List Operations for DSA

A collection of C++ implementations demonstrating fundamental singly linked list operations for Data Structures and Algorithms (DSA) practice and competitive programming.

## Overview

This repository contains standalone C++ programs that implement various linked list operations, including insertion, deletion, searching, comparison, and data manipulation. Each program is designed to be compiled and run independently for educational purposes or competitive programming scenarios.

## Programs

### Get_Difference.cpp
Calculates the difference between the maximum and minimum values in a linked list.

**Input:** Integer values terminated by `-1`
**Output:** Difference between max and min values

### Queries.cpp
Handles multiple queries for linked list operations including insertion at head/tail and deletion at any position.

**Input Format:**
- First line: Number of queries `q`
- Each query: Two integers `x` and `v`
  - `x = 0`: Insert `v` at head
  - `x = 1`: Insert `v` at tail
  - `x = 2`: Delete node at index `v`

**Output:** Linked list state after each operation

### Remove_Duplicate.cpp
Removes duplicate values from a linked list while preserving the order of first occurrences.

**Input:** Integer values terminated by `-1`
**Output:** Linked list with duplicates removed

### Same_to_Same.cpp
Compares two linked lists to determine if they are identical in both length and values.

**Input:** Two sequences of integer values, each terminated by `-1`
**Output:** `YES` if lists are identical, `NO` otherwise

### Search.cpp
Searches for a specific value in a linked list and returns its index.

**Input:** Integer values terminated by `-1`, followed by the search value `x`
**Output:** Index of `x` if found, `-1` otherwise

### utils.cpp
Utility functions for linked list operations including printing the list.

## Compilation

Compile any program using g++:

```bash
g++ -o program_name program_name.cpp
```

## Usage

Run the compiled program:

```bash
./program_name
```

Provide input via standard input (stdin) or redirect from a file:

```bash
./program_name < input.txt
```

## Node Structure

All programs use a common singly linked list node structure:

```cpp
class Node {
public:
    int val;
    Node *next;
    
    Node(int v) {
        this->val = v;
        this->next = NULL;
    }
};
```

## Common Operations

- **insert_to_tail:** Adds a node at the end of the list
- **insert_to_head:** Adds a node at the beginning of the list
- **print_linked_list:** Displays all values in the list
- **delete_from_head:** Removes the first node
- **delete_node_any_pos:** Removes a node at a specified index

## Requirements

- C++ compiler (g++ recommended)
- Standard C++ library

## License

This repository is intended for educational purposes and competitive programming practice.
