#include "avl.h"
#include <limits.h>

/* Create a new AVL node */
Node* createNode(int key)
{
    Node* node = malloc(sizeof(Node));

    if (node == NULL)
    {
        fprintf(stderr, "Memory allocation failed!\n");
        exit(EXIT_FAILURE);
    }

    node->key = key;
    node->height = 1;
    node->left = NULL;
    node->right = NULL;

    return node;
}

/* Return the height of a node */
int getHeight(Node* node)
{
    return node == NULL ? 0 : node->height;
}

/* Return maximum of two integers */
int getMax(int a, int b)
{
    return a > b ? a : b;
}

/* Calculate node balance factor */
int getBalanceFactor(Node* node)
{
    if (node == NULL)
        return 0;

    return getHeight(node->left) - getHeight(node->right);
}

/* Perform right rotation */
Node* rightRotate(Node* y)
{
    if (y == NULL || y->left == NULL)
        return y;

    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = 1 + getMax(
        getHeight(y->left),
        getHeight(y->right)
    );

    x->height = 1 + getMax(
        getHeight(x->left),
        getHeight(x->right)
    );

    return x;
}

/* Perform left rotation */
Node* leftRotate(Node* x)
{
    if (x == NULL || x->right == NULL)
        return x;

    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = 1 + getMax(
        getHeight(x->left),
        getHeight(x->right)
    );

    y->height = 1 + getMax(
        getHeight(y->left),
        getHeight(y->right)
    );

    return y;
}

/* Insert a key and rebalance the tree */
Node* insertNode(Node* root, int key)
{
    if (root == NULL)
        return createNode(key);

    if (key < root->key)
        root->left = insertNode(root->left, key);
    else if (key > root->key)
        root->right = insertNode(root->right, key);
    else
        return root;

    root->height = 1 + getMax(
        getHeight(root->left),
        getHeight(root->right)
    );

    int balance = getBalanceFactor(root);

    if (balance > 1 && key < root->left->key)
        return rightRotate(root);

    if (balance < -1 && key > root->right->key)
        return leftRotate(root);

    if (balance > 1 && key > root->left->key)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && key < root->right->key)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

/* Find smallest node */
Node* findMin(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

/* Delete a key and rebalance the tree */
Node* deleteNode(Node* root, int key)
{
    if (root == NULL)
        return NULL;

    if (key < root->key)
        root->left = deleteNode(root->left, key);

    else if (key > root->key)
        root->right = deleteNode(root->right, key);

    else
    {
        if (root->left == NULL || root->right == NULL)
        {
            Node* temp = root->left ?
                         root->left : root->right;

            free(root);
            return temp;
        }

        Node* temp = findMin(root->right);

        root->key = temp->key;

        root->right = deleteNode(root->right, temp->key);
    }

    root->height = 1 + getMax(
        getHeight(root->left),
        getHeight(root->right)
    );

    int balance = getBalanceFactor(root);

    if (balance > 1 && getBalanceFactor(root->left) >= 0)
        return rightRotate(root);

    if (balance > 1 && getBalanceFactor(root->left) < 0)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && getBalanceFactor(root->right) <= 0)
        return leftRotate(root);

    if (balance < -1 && getBalanceFactor(root->right) > 0)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

/* Display nodes using inorder traversal */
void inorderTraversal(Node* root)
{
    if (root != NULL)
    {
        inorderTraversal(root->left);
        printf("%d ", root->key);
        inorderTraversal(root->right);
    }
}

/* Display nodes using preorder traversal */
void preorderTraversal(Node* root)
{
    if (root != NULL)
    {
        printf("%d ", root->key);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
    }
}

/* Display nodes using postorder traversal */
void postorderTraversal(Node* root)
{
    if (root != NULL)
    {
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        printf("%d ", root->key);
    }
}

/* Check BST ordering, stored heights and AVL balance */
static int validateNode(Node* root, long long min,
                        long long max, int* height)
{
    if (root == NULL)
    {
        *height = 0;
        return 1;
    }

    if (root->key <= min || root->key >= max)
        return 0;

    int leftHeight, rightHeight;

    if (!validateNode(root->left, min, root->key, &leftHeight))
        return 0;

    if (!validateNode(root->right, root->key, max, &rightHeight))
        return 0;

    int expectedHeight = 1 + getMax(leftHeight, rightHeight);

    if (root->height != expectedHeight)
        return 0;

    if (leftHeight - rightHeight < -1 ||
        leftHeight - rightHeight > 1)
        return 0;

    *height = expectedHeight;
    return 1;
}

/* Validate the complete AVL tree */
int validateAVL(Node* root)
{
    int height;

    return validateNode(root, LLONG_MIN, LLONG_MAX, &height);
}

/* Release all allocated memory */
void freeTree(Node* root)
{
    if (root != NULL)
    {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}