#ifndef AVL_H
#define AVL_H

#include <stdio.h>
#include <stdlib.h>

/* AVL Tree Node Structure */
typedef struct Node {
    int key;
    int height;
    struct Node *left;
    struct Node *right;
} Node;

/* Node Creation */
Node* createNode(int key);

/* Height Functions */
int getHeight(Node* node);
int getMax(int a, int b);

/* Balance Factor */
int getBalanceFactor(Node* node);

/* Rotation Functions */
Node* rightRotate(Node* y);
Node* leftRotate(Node* x);

/* Insertion */
Node* insertNode(Node* root, int key);

/* Deletion */
Node* deleteNode(Node* root, int key);

/* Tree Traversal */
void inorderTraversal(Node* root);
void preorderTraversal(Node* root);
void postorderTraversal(Node* root);

/* Utility Functions */
Node* findMin(Node* root);
void freeTree(Node* root);
int validateAVL(Node* root);

#endif