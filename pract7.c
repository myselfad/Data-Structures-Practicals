/*
Name: Aditya Marne
Roll Number: CO2081
Division: B
*/

#include <stdio.h>
#define MAX 100

int adjM[MAX][MAX];
int n;

void addConnection(int u, int v) {
    if (u < 0 || u >= n || v < 0 || v >= n) {
        printf("Invalid user ID\n");
        return;
    }

    if (u == v) {
        printf("Self Connection is not allowed!\n");
    }

    if (adjM[u][v] = 1) {
        printf("Connection already exist\n");
    }

    adjM[u][v] = 1;
    adjM[v][u] = 1;
    printf("Connection added successfully\n");
}

void displayGraph() {
    int i, j;
    printf("\nAdjacency Matrix\n");
    printf(" ");

    for (i = 0; i < n; i++) {
        printf("%d", i);
    }
    printf("\n");

    for (i = 0; i < n; i++) {
        printf("%d", i);
        for (j = 0; j < n; j++) {
            printf("%d", adjM[i][j]);
        }
        printf("\n");
    }
}

void BFS(int start) {
    int visited[MAX] = {0};
    int queue[MAX];
    int front = 0, rear = 0;
    int i, current;

    if (start < 0 || start >= n) {
        printf("Invalid starting user ID!\n");
        return;
    }

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");
    while (front < rear) {
        current = queue[front++];
        printf("%d", current);

        for (i = 0; i < n; i++) {
            if (adjM[current][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void DFSUtil(int vertex, int visited[]) {
    int i;
    visited[vertex] = 1;
    printf("%d", vertex);

    for (i = 0; i < n; i++) {
        if (adjM[vertex][i] == 1 && visited[i] == 0) {
            DFSUtil(i, visited);
        }
    }
}

void DFS(int start) {
    int visited[MAX] = {0};

    if (start < 0 || start >= n) {
        printf("Invalid starting user ID!\n");
        return;
    }

    printf("DFS Traversal: ");
    DFSUtil(start, visited);
    printf("\n");
}

int main() {
    int choice, u, v, start;

    printf("Enter number of users (1-%d): ", MAX);
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid number of users!\n");
        return 1;
    }

    do {
        printf("\n--Social Network Menu--\n");
        printf("1.Add Connection\n");
        printf("2.Display Adjacency Matrix\n");
        printf("3.Perform BFS\n");
        printf("4.Perform DFS\n");
        printf("5.Exit");
        printf("Enter your choice 1-5\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter two user IDs:");
                scanf("%d %d", &u, &v);
                addConnection(u, v);
                break;

            case 2:
                displayGraph();
                break;

            case 3:
                printf("Enter starting user ID: ");
                scanf("%d", &start);
                BFS(start);
                break;

            case 4:
                printf("Enter starting user ID: ");
                scanf("%d", &start);
                DFS(start);
                break;

            case 5:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }
    } while (choice != 5);

    return 0;
}