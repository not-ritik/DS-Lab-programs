#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int q[MAX], front = -1, rear = -1;
int cq[MAX], cfront = -1, crear = -1;

void insertLinear() {
    int val;
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    printf("Enter value to insert: ");
    scanf("%d", &val);
    if (front == -1)
        front = 0;
    q[++rear] = val;
}

void deleteLinear() {
    if (front == -1 || front > rear) {
        printf("Queue Empty\n");
        return;
    }
    printf("Deleted element: %d\n", q[front]);
    front++;
    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

void displayLinear() {
    int i;
    if (front == -1 || front > rear) {
        printf("Queue Empty\n");
        return;
    }
    printf("Queue elements: ");
    for (i = front; i <= rear; i++) {
        printf("%d ", q[i]);
    }
    printf("\n");
}

void insertCircular() {
    int val;
    if ((crear + 1) % MAX == cfront) {
        printf("Circular Queue Overflow\n");
        return;
    }
    printf("Enter value to insert: ");
    scanf("%d", &val);
    if (cfront == -1) {
        cfront = 0;
        crear = 0;
    } else {
        crear = (crear + 1) % MAX;
    }
    cq[crear] = val;
}

void deleteCircular() {
    if (cfront == -1) {
        printf("Circular Queue Empty\n");
        return;
    }
    printf("Deleted element: %d\n", cq[cfront]);
    if (cfront == crear) {
        cfront = -1;
        crear = -1;
    } else {
        cfront = (cfront + 1) % MAX;
    }
}

void displayCircular() {
    int i;
    if (cfront == -1) {
        printf("Circular Queue Empty\n");
        return;
    }
    printf("Circular Queue elements: ");
    i = cfront;
    while (i != crear) {
        printf("%d ", cq[i]);
        i = (i + 1) % MAX;
    }
    printf("%d\n", cq[crear]);
}

void linearQueueMenu() {
    int ch;
    while (1) {
        printf("\nLinear Queue:\n1. Insert\n2. Delete\n3. Display\n4. Back\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insertLinear(); break;
            case 2: deleteLinear(); break;
            case 3: displayLinear(); break;
            case 4: return;
            default: printf("Invalid choice\n");
        }
    }
}

void circularQueueMenu() {
    int ch;
    while (1) {
        printf("\nCircular Queue:\n1. Insert\n2. Delete\n3. Display\n4. Back\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insertCircular(); break;
            case 2: deleteCircular(); break;
            case 3: displayCircular(); break;
            case 4: return;
            default: printf("Invalid choice\n");
        }
    }
}

int main() {
    int ch;
    while (1) {
        printf("\n1. Linear Queue\n2. Circular Queue\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: linearQueueMenu(); break;
            case 2: circularQueueMenu(); break;
            case 3: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
