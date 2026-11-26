#include <stdio.h>
#include <stdlib.h>

struct Node {
    int roll;
    struct Node *left, *right;
};

struct Node* createNode(int roll) {

    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->roll = roll;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node *root, int roll) {

    if (root == NULL)
        return createNode(roll);

    if (roll < root->roll)
        root->left = insert(root->left, roll);
    else if (roll > root->roll)
        root->right = insert(root->right, roll);
    else
        printf("Duplicate roll number not allowed!\n");

    return root;
}

struct Node* search(struct Node *root, int roll) {

    if (root == NULL || root->roll == roll)
        return root;

    if (roll < root->roll)
        return search(root->left, roll);

    return search(root->right, roll);
}


struct Node* findMin(struct Node *root) {

    while (root != NULL && root->left != NULL)
        root = root->left;

    return root;
}

struct Node* deleteNode(struct Node *root, int roll) {

    if (root == NULL)
        return root;

    if (roll < root->roll) {
        root->left = deleteNode(root->left, roll);
    } 
    else if (roll > root->roll) {
        root->right = deleteNode(root->right, roll);
    } 
    else {

        if (root->left == NULL) {
            struct Node *temp = root->right;
            free(root);
            return temp;
        } 
        else if (root->right == NULL) {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }


        struct Node *temp = findMin(root->right);
        root->roll = temp->roll;
        root->right = deleteNode(root->right, temp->roll);
    }

    return root;
}

void inorder(struct Node *root) {

    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->roll);
        inorder(root->right);
    }
}

void preorder(struct Node *root) {

    if (root != NULL) {
        printf("%d ", root->roll);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node *root) {

    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->roll);
    }
}

void freeTree(struct Node *root) {

    if (root != NULL) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}

int main() {
    struct Node *root = NULL;
    int choice, roll;

    do {
        printf("\n\n--- BST Student Record System ---\n");
        printf("1. Insert Student Roll Number\n");
        printf("2. Delete Student Roll Number\n");
        printf("3. Search Student Roll Number\n");
        printf("4. Inorder Traversal\n");
        printf("5. Preorder Traversal\n");
        printf("6. Postorder Traversal\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter roll number to insert: ");
                scanf("%d", &roll);
                root = insert(root, roll);
                break;

            case 2:
                printf("Enter roll number to delete: ");
                scanf("%d", &roll);

                if (search(root, roll) == NULL) {
                    printf("Roll number not found!\n");
                } else {
                    root = deleteNode(root, roll);
                    printf("Student record deleted successfully.\n");
                }
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &roll);

                if (search(root, roll) != NULL)
                    printf("Student roll number found!\n");
                else
                    printf("Student roll number not found!\n");
                break;

            case 4:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 5:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;

            case 6:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;

            case 7:
                freeTree(root);
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 7);

    return 0;
}