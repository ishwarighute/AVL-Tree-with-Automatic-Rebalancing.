# AVL Tree Implementation

## Project Overview

AVL Tree Implementation is a self-balancing Binary Search Tree developed using the C programming language.

It automatically maintains tree balance after insertion and deletion operations using rotations.

## Features

- AVL Tree Node Creation
- Automatic Tree Rebalancing
- Node Insertion
- Node Deletion
- LL Rotation
- RR Rotation
- LR Rotation
- RL Rotation
- Inorder Traversal
- Preorder Traversal
- Postorder Traversal
- AVL Balance Validation
- Automated Testing

## Technologies Used

- Programming Language: C
- IDE: Visual Studio Code
- Compiler: GCC
- Build Tool: Make

## Project Structure

```text
AVL_Tree_Implementation/
│
├── avl.h
├── avl.c
├── main.c
├── test_avl.c
├── Makefile
└── README.md
```

## Compilation

Compile the project using:

```bash
gcc -Wall -Wextra -std=c11 main.c avl.c -o avl_tree
```

## Run

Windows:

```bash
.\avl_tree.exe
```

Linux:

```bash
./avl_tree
```

## Run Tests

Compile:

```bash
gcc -Wall -Wextra -std=c11 test_avl.c avl.c -o test_avl
```

Run on Windows:

```bash
.\test_avl.exe
```

Run on Linux:

```bash
./test_avl
```

## Time Complexity

| Operation | Average/Worst Case |
|---|---|
| Search | O(log n) |
| Insertion | O(log n) |
| Deletion | O(log n) |
| Traversal | O(n) |
| Rotation | O(1) |

## Conclusion

This project demonstrates the implementation of an AVL Tree with automatic rebalancing. It maintains efficient searching, insertion, and deletion through four rotation techniques.