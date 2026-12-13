#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node* createNode(int val) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    return newnode;
}

void insertEnd(int val) {
    struct node *newnode = createNode(val);
    struct node *temp;
    if (head == NULL) {
        head = newnode;
        return;
    }
    temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newnode;
}

void createList() {
    int n, i, val;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &val);
        insertEnd(val);
    }
}

void insertFirst() {
    int val;
    struct node *newnode;
    printf("Enter value to insert: ");
    scanf("%d", &val);
    newnode = createNode(val);
    newnode->next = head;
    head = newnode;
}

void insertAtPosition() {
    int val, pos, i;
    struct node *newnode, *temp;
    printf("Enter value and position: ");
    scanf("%d %d", &val, &pos);
    if (pos == 1) {
        newnode = createNode(val);
        newnode->next = head;
        head = newnode;
        return;
    }
    temp = head;
    for (i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }
    newnode = createNode(val);
    newnode->next = temp->next;
    temp->next = newnode;
}

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int ch, val;
    while (1) {
        printf("\n1. Create list\n2. Insert at first\n3. Insert at position\n4. Insert at end\n5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: createList(); break;
            case 2: insertFirst(); break;
            case 3: insertAtPosition(); break;
            case 4:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                insertEnd(val);
                break;
            case 5: display(); break;
            case 6: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
