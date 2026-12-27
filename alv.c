#include "avl.h"

/* Create a New Node */
Node* createNode(int key)
{
    Node* newNode = (Node*)malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->key = key;
    newNode->height = 1;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

/* Get Height of Node */
int getHeight(Node* node)
{
    if (node == NULL)
    {
        return 0;
    }

    return node->height;
}

/* Get Maximum of Two Values */
int getMax(int a, int b)
{
    return (a > b) ? a : b;
}

/* Calculate Balance Factor */
int getBalanceFactor(Node* node)
{
    if (node == NULL)
    {
        return 0;
    }

    return getHeight(node->left) - getHeight(node->right);
}