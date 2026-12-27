#include "../avl.h"
#include <assert.h>

void testLLRotation()
{
    Node* root = NULL;

    root = insertNode(root, 30);
    root = insertNode(root, 20);
    root = insertNode(root, 10);

    assert(root->key == 20);
    assert(validateAVL(root));

    freeTree(root);

    printf("LL Rotation Passed!\n");
}

void testRRRotation()
{
    Node* root = NULL;

    root = insertNode(root, 10);
    root = insertNode(root, 20);
    root = insertNode(root, 30);

    assert(root->key == 20);
    assert(validateAVL(root));

    freeTree(root);

    printf("RR Rotation Passed!\n");
}

void testLRRotation()
{
    Node* root = NULL;

    root = insertNode(root, 30);
    root = insertNode(root, 10);
    root = insertNode(root, 20);

    assert(root->key == 20);
    assert(validateAVL(root));

    freeTree(root);

    printf("LR Rotation Passed!\n");
}

void testRLRotation()
{
    Node* root = NULL;

    root = insertNode(root, 10);
    root = insertNode(root, 30);
    root = insertNode(root, 20);

    assert(root->key == 20);
    assert(validateAVL(root));

    freeTree(root);

    printf("RL Rotation Passed!\n");
}

int main()
{
    printf("\nAVL ROTATION TESTING\n\n");

    testLLRotation();
    testRRRotation();
    testLRRotation();
    testRLRotation();

    printf("\nAll Rotation Tests Passed!\n");

    return 0;
}