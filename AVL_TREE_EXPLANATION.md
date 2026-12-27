# AVL Tree Explanation

## Introduction

An AVL Tree is a self-balancing Binary Search Tree (BST).

It maintains balance after insertion and deletion operations.

## Balance Factor

Balance Factor = Height of Left Subtree - Height of Right Subtree

The balance factor of every node must be -1, 0, or 1.

## Rotation Types

### 1. LL Rotation
Occurs when insertion happens in the left subtree of the left child.

Solution: Right Rotation.

### 2. RR Rotation
Occurs when insertion happens in the right subtree of the right child.

Solution: Left Rotation.

### 3. LR Rotation
Occurs when insertion happens in the right subtree of the left child.

Solution: Left Rotation followed by Right Rotation.

### 4. RL Rotation
Occurs when insertion happens in the left subtree of the right child.

Solution: Right Rotation followed by Left Rotation.

## Time Complexity

| Operation | Complexity |
|---|---|
| Search | O(log n) |
| Insertion | O(log n) |
| Deletion | O(log n) |
| Traversal | O(n) |

## Advantages

- Maintains balanced tree structure.
- Provides efficient searching.
- Prevents tree from becoming highly unbalanced.
- Supports efficient insertion and deletion.

## Conclusion

AVL Trees are useful data structures for applications requiring efficient searching and dynamic data management.