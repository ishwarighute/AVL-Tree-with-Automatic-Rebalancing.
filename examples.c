#include "../avl.h"

int main()
{
    Node* root = NULL;

    printf("AVL Tree Example\n");

    root = insertNode(root, 30);
    root = insertNode(root, 20);
    root = insertNode(root, 10);
    root = insertNode(root, 40);
    root = insertNode(root, 50);

    printf("\nInorder Traversal: ");
    inorderTraversal(root);

    printf("\nPreorder Traversal: ");
    preorderTraversal(root);

    printf("\nPostorder Traversal: ");
    postorderTraversal(root);

    printf("\n\nAVL Balance: ");

    if (validateAVL(root))
        printf("Valid\n");
    else
        printf("Invalid\n");

    freeTree(root);

    return 0;
}