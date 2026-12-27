#include "../avl.h"
#include <assert.h>

int main()
{
    Node* root = NULL;

    printf("AVL Deletion Testing\n");

    /* Insert Nodes */
    root = insertNode(root, 50);
    root = insertNode(root, 30);
    root = insertNode(root, 70);
    root = insertNode(root, 20);
    root = insertNode(root, 40);
    root = insertNode(root, 60);
    root = insertNode(root, 80);

    assert(validateAVL(root));

    printf("Insertion Successful!\n");

    /* Delete Leaf Node */
    root = deleteNode(root, 20);

    assert(validateAVL(root));

    printf("Leaf Deletion Passed!\n");

    /* Delete Another Node */
    root = deleteNode(root, 70);

    assert(validateAVL(root));

    printf("Node Deletion Passed!\n");

    /* Delete Root Node */
    root = deleteNode(root, 50);

    assert(validateAVL(root));

    printf("Root Deletion Passed!\n");

    printf("\nFinal Inorder Traversal: ");

    inorderTraversal(root);

    printf("\n\nAll Deletion Tests Passed!\n");

    freeTree(root);

    return 0;
}