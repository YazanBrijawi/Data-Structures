# Data Structures (C++)

Basic data structures written from scratch in C++ using templates.

Built as practice for the Data Structures (Level 1) course on [Programming Advices](https://programmingadvices.com).

## Classes

| Class | File | Description |
|---|---|---|
| `clsDblLinkedList` | `clsDblLinkedList.h` | Doubly linked list: insert, delete, find, reverse, clear |
| `clsMyDynamicArray` | `ClsMyDynamicArray.h` | Array that resizes when items are added or deleted |
| `clsMyQueue` | `clsMyQueue.h` | Queue built on the linked list |
| `clsMyStack` | `clsMyStack.h` | Stack built on the linked list |
| `clsMyQueueArr` | `ClsMyQueueArr.h` | Queue built on the dynamic array |
| `clsMyStackArr` | `ClsMyStackArr.h` | Stack built on the dynamic array |
| `clsMyString` | `ClsMyString.h` | String with undo/redo, using two `std::stack` objects |

## Time Complexity

| Operation | Linked list version | Array version |
|---|---|---|
| Queue `push` | O(n) | O(n) |
| Queue `pop` | O(1) | O(n) |
| Stack `push` | O(1) | O(n) |
| Stack `pop` | O(1) | O(n) |

The linked list has no tail pointer, so adding at the end walks through the whole list.

## How to Run

```bash
git clone https://github.com/YazanBrijawi/Data-Structures.git
cd Data-Structures
g++ main.cpp -o main
./main
```

On Windows, run `main.exe` instead of `./main`. The headers use `<bits/stdc++.h>`, so compile with GCC (MinGW on Windows).

## Sample Output

```
--- Doubly Linked List ---
List:            5 10 20 30 
After delete 20: 5 10 30 
Reversed:        30 10 5 
Size:            3

--- Dynamic Array ---
Array:          1 2 3 4 
After delete 2: 1 3 4 
Reversed:       4 3 1 

--- Queue (linked list) ---
Front: 10 | Back: 30
Front after pop: 20

--- Queue (array) ---
Front: 10 | Back: 30
Front after pop: 20

--- Stack (linked list) ---
Top: 30 | Bottom: 10
Top after pop: 20

--- Stack (array) ---
Top: 30 | Bottom: 10
Top after pop: 20

--- String with Undo / Redo ---
Value:      Hello World
After undo: Hello
After redo: Hello World
```
