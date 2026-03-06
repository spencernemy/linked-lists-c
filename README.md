# 🔗 C Linked List Implementation

A C-based data structures project implementing a **singly linked list** using **dynamic memory allocation**, **structs**, and **pointer manipulation**.  
The implementation supports inserting, removing, accessing, and printing elements while managing memory safely.

---

## Project Overview

**C Linked List Implementation** demonstrates how dynamic data structures work in low-level programming.  
Each node stores an integer value and a pointer to the next node in the list. Functions operate on the list through pointer traversal and memory allocation using `malloc` and `free`.

The project emphasizes:

- Dynamic memory management
- Pointer traversal and manipulation
- Linked list insertion and removal algorithms
- Modular program structure with header and implementation files
- Safe handling of edge cases (empty lists and invalid indices)

---

## Features

- Insert elements at the **head** of the list
- Insert elements at the **tail** of the list
- Insert elements at a **specific index**
- Remove elements from the **head**, **tail**, or any index
- Retrieve the **length** of the list
- Access the **value at a specific index**
- Print the list in readable format (e.g. `10->5->20`)
- Free all allocated memory used by the list

---

## Compilation & Execution

```bash
gcc main.c linked_lists.c -o linkedlist
./linkedlist
```
