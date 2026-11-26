/*
Name: Aditya Marne
Roll Number: CO2081
Division: B
*/

#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void insertBook(int id) {
    int index = id % SIZE;
    int i, pos;

    for (i = 0; i < SIZE; i++) {
        pos = (index + i) % SIZE;
        if (hashTable[pos] == -1) {
            hashTable[pos] = id;
            printf("Book ID inserted successfully at position %d\n", pos);
            return;
        }
        if (hashTable[pos] == id) {
            printf("Book ID already exists\n");
            return;
        }
    }

    printf("Hash table is full\n");
}

void searchBook(int id) {
    int index = id % SIZE;
    int i, pos;

    for (i = 0; i < SIZE; i++) {
        pos = (index + i) % SIZE;
        if (hashTable[pos] == -1) {
            printf("Book ID not found\n");
            return;
        }
        if (hashTable[pos] == id) {
            printf("Book ID found at position %d\n", pos);
            return;
        }
    }

    printf("Book ID not found\n");
}

void displayTable() {
    int i;
    printf("\nHash Table\n");
    printf("Position Book ID\n");

    for (i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1)
            printf("%8d Empty\n", i);
        else
            printf("%d %d\n", i, hashTable[i]);
    }
}

int main() {
    int i, choice, id;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    do {
        printf("\n--Library Book Indexing--\n");
        printf("1. Insert Book ID\n");
        printf("2. Search Book ID\n");
        printf("3. Display Hash Table\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter book ID: ");
                scanf("%d", &id);
                insertBook(id);
                break;

            case 2:
                printf("Enter book ID to search: ");
                scanf("%d", &id);
                searchBook(id);
                break;

            case 3:
                displayTable();
                break;

            case 4:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}