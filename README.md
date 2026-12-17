# Deque Implementation Using a Doubly Linked List

## Overview

This project implements a deque (double-ended queue) in C++ using a doubly linked list.

A deque allows elements to be added and removed from both ends. Each node stores an integer value and pointers to the previous and next nodes.

The implementation includes basic deque operations, element searching, swapping the first and last elements, and reversing the entire structure.

## Technologies

- **Language:** C++
- **Core concepts:** Doubly Linked Lists, Pointers, Dynamic Memory Allocation, Object-Oriented Programming

## Data Structure

Each node is represented by a `Node` structure containing:

- `value` — integer value stored in the node;
- `prev` — pointer to the previous node;
- `next` — pointer to the next node.

The `Deque` class manages the linked list using:

- `head` — pointer to the first node;
- `tail` — pointer to the last node;
- `size` — number of elements.

## Implemented Operations

| Method | Description |
|---|---|
| `push_front(val)` | Adds an element to the front |
| `push_back(val)` | Adds an element to the back |
| `pop_front()` | Removes the first element |
| `pop_back()` | Removes the last element |
| `front()` | Returns the first element |
| `back()` | Returns the last element |
| `swapEnds()` | Swaps the first and last elements |
| `empty()` | Checks whether the deque is empty |
| `getSize()` | Returns the number of elements |
| `reverse()` | Reverses the order of elements |
| `contains(val)` | Checks whether an element exists |
| `clear()` | Removes all elements |
| `print()` | Displays all elements |

## Features

- Insertion and deletion at both ends.
- Dynamic memory allocation for nodes.
- Bidirectional traversal using `prev` and `next` pointers.
- Handling of empty deque cases.
- Automatic memory cleanup through the destructor.
- Interactive console menu for testing operations.

## Running the Project

1. Clone the repository:

   ```bash
   git clone https://github.com/ttsnnn/doubly-linked-list-deque.git
   ```

2. Navigate to the project directory:

   ```bash
   cd doubly-linked-list-deque
   ```

3. Compile the source file using a C++ compiler:

   ```bash
   g++ main.cpp -o deque
   ```

4. Run the program:

   ```bash
   ./deque
   ```

   On Windows:

   ```bash
   deque.exe
   ```

## Academic Context

This project was developed as part of Laboratory Assignment No. 1 for the course **Discrete Structures**.

**Topic:** Doubly Linked Lists (Deque).

**Objective:** To study deque memory representation and implement its basic operations using C++.
