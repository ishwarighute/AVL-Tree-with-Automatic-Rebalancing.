#include "avl.h"

int main()
{
    Node* root = NULL;
    int choice, key;

    while (1)
    {
        printf("\n\n===== AVL TREE IMPLEMENTATION =====\n");
        printf("1. Insert Node\n");
        printf("2. Delete Node\n");
        printf("3. Inorder Traversal\n");
        printf("4. Preorder Traversal\n");
        printf("5. Postorder Traversal\n");
        printf("6. Check AVL Balance\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            break;
        }

        switch (choice)
        {
            case 1:
                printf("Enter value to insert: ");
                if (scanf("%d", &key) != 1)
                    goto cleanup;

                root = insertNode(root, key);
                printf("Node inserted successfully!\n");
                break;

            case 2:
                printf("Enter value to delete: ");
                if (scanf("%d", &key) != 1)
                    goto cleanup;

                root = deleteNode(root, key);
                printf("Deletion operation completed.\n");
                break;

            case 3:
                printf("Inorder: ");
                inorderTraversal(root);
                printf("\n");
                break;

            case 4:
                printf("Preorder: ");
                preorderTraversal(root);
                printf("\n");
                break;

            case 5:
                printf("Postorder: ");
                postorderTraversal(root);
                printf("\n");
                break;

            case 6:
                if (validateAVL(root))
                    printf("Tree is AVL balanced.\n");
                else
                    printf("Tree is NOT AVL balanced.\n");
                break;

            case 7:
                printf("Exiting program...\n");
                goto cleanup;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

cleanup:
    freeTree(root);
    return 0;
}