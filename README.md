# 🧱 C Data Structures & Algorithms

Small C programs from my first years of studying computer science.
Sorting, stacks, queues, trees and recursion, all written by hand.
Each file has a `main`, so you can run it and play with it.

## 📁 What's inside

| Folder | File | What it does |
|---|---|---|
| `sorting/` | `bubble_sort.c` | Bubble sort |
| | `insertion_sort.c` | Insertion sort |
| | `selection_sort.c` | Selection sort |
| | `quick_sort.c` | Quick sort, tested on 10,000 random numbers and timed |
| `stacks_and_queues/` | `stack_array.c` | Stack built on an array |
| | `stack_linked_list.c` | Stack built on a linked list, with a menu |
| | `queue_linked_list.c` | Queue built on a linked list, with a menu |
| `trees/` | `binary_search_tree.c` | Insert, search and delete in a binary search tree, with a menu |
| | `expression_tree.c` | Prints a tree as a maths expression: `((3+2)-(4x(3-5)))` |
| `recursion/` | `tower_of_hanoi.c` | Tower of Hanoi with 4 disks (15 moves) |
| | `reverse_string.c` | Reverses a word using recursion |
| `utils/` | `helpers.c` | `swap` with pointers, and `not_in` to check an array |

## ▶️ How to run

You need a C compiler like `gcc`.

```
gcc sorting/bubble_sort.c -o bubble_sort
./bubble_sort
```

On Windows, run `bubble_sort.exe` instead of `./bubble_sort`.
Change the file name to run any other program.

## 🔍 Things I learned (and fixed later)

When I came back to this code, I tested it and fixed a few bugs:

- `not_in` used `sizeof(arr)` inside a function. That gives the size of a pointer, not the array. The size is now a parameter.
- The binary tree `search` did not return the result of its recursive calls, and `delete` did not update the root.
- The linked list stack and queue crashed when they were empty.
- The stack on an array had no check for being full or empty.
- The expression tree forgot one closing bracket.
- The old "selection sort" swapped on every smaller value. It is now a real selection sort.

Testing my own code and fixing what breaks is the habit I want to keep.

---

<p align="center">Made by <a href="https://github.com/cicone170">Yacine</a> 🧱</p>
