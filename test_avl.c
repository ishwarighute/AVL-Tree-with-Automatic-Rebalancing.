#include "avl.h"
#include <assert.h>

/* Test Node Creation */
void testCreateNode()
{
    Node* root = createNode(10);

    assert(root != NULL);
    assert(root->key == 10);
    assert(root->height == 1);

    freeTree(root);
    printf("Node Creation Test Passed!\n");
}

/* Test AVL Insertion */
void testInsertion()
{
    Node* root = NULL;

    root = insertNode(root, 30);
    root = insertNode(root, 20);
    root = insertNode(root, 10);

    assert(root->key == 20);
    assert(validateAVL(root));

    freeTree(root);
    printf("Insertion Test Passed!\n");
}

/* Test AVL Deletion */
void testDeletion()
{
    Node* root = NULL;

    root = insertNode(root, 10);
    root = insertNode(root, 20);
    root = insertNode(root, 30);
    root = insertNode(root, 40);

    root = deleteNode(root, 20);

    assert(validateAVL(root));

    freeTree(root);
    printf("Deletion Test Passed!\n");
}

/* Test All Rotations */
void testRotations()
{
    int cases[4][3] = {
        {30, 20, 10},
        {10, 20, 30},
        {30, 10, 20},
        {10, 30, 20}
    };

    for (int i = 0; i < 4; i++)
    {
        Node* root = NULL;

        for (int j = 0; j < 3; j++)
        {
            root = insertNode(root, cases[i][j]);
        }

        assert(root->key == 20);
        assert(validateAVL(root));

        freeTree(root);
    }

    printf("All Four Rotation Tests Passed!\n");
}

int main()
{
    printf("\n===== AVL TREE TESTING =====\n");

    testCreateNode();
    testInsertion();
    testDeletion();
    testRotations();

    printf("\nAll Tests Passed Successfully!\n");

    return 0;
}