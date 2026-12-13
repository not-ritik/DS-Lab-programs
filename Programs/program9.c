#include <stdio.h>
#include <stdlib.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int n;

void readGraph() {
    int i, j;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
}

void bfs(int start) {
    int q[MAX], front = 0, rear = 0;
    int i, curr;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    visited[start] = 1;
    q[rear++] = start;

    printf("BFS Traversal: ");
    while (front < rear) {
        curr = q[front++];
        printf("%d ", curr);
        for (i = 0; i < n; i++) {
            if (adj[curr][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }
    printf("\n");
}

void dfs(int v) {
    int i;
    visited[v] = 1;
    for (i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

void checkConnected() {
    int i, connected = 1;
    for (i = 0; i < n; i++)
        visited[i] = 0;

    dfs(0);

    for (i = 0; i < n; i++) {
        if (!visited[i]) {
            connected = 0;
            break;
        }
    }

    if (connected)
        printf("Graph is connected\n");
    else
        printf("Graph is not connected\n");
}

int main() {
    int ch, start;
    while (1) {
        printf("\n1. Read Graph\n2. BFS Traversal\n3. Check Connected (DFS)\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                readGraph();
                break;
            case 2:
                printf("Enter starting vertex (0 to %d): ", n - 1);
                scanf("%d", &start);
                bfs(start);
                break;
            case 3:
                checkConnected();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}