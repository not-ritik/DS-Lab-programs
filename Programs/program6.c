#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head1 = NULL;
struct node *head2 = NULL;
struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

struct node* createNode(int val) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    return newnode;
}

struct node* createList(struct node *head) {
    int n, i, val;
    struct node *temp, *newnode;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &val);
        newnode = createNode(val);
        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newnode;
        }
    }
    return head;
}

void displayList(struct node *head) {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void sortList(struct node *head) {
    struct node *i, *j;
    int temp;
    if (head == NULL)
        return;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("List sorted\n");
}

struct node* reverseList(struct node *head) {
    struct node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    printf("List reversed\n");
    return prev;
}

struct node* concatenate(struct node *h1, struct node *h2) {
    struct node *temp;
    if (h1 == NULL)
        return h2;
    temp = h1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = h2;
    printf("Lists concatenated\n");
    return h1;
}

void push() {
    int val;
    struct node *newnode;
    printf("Enter value to push: ");
    scanf("%d", &val);
    newnode = createNode(val);
    newnode->next = top;
    top = newnode;
}

void pop() {
    struct node *temp;
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    temp = top;
    printf("Popped: %d\n", temp->data);
    top = top->next;
    free(temp);
}

void enqueue() {
    int val;
    struct node *newnode;
    printf("Enter value to enqueue: ");
    scanf("%d", &val);
    newnode = createNode(val);
    if (rear == NULL) {
        front = rear = newnode;
        return;
    }
    rear->next = newnode;
    rear = newnode;
}

void dequeue() {
    struct node *temp;
    if (front == NULL) {
        printf("Queue Empty\n");
        return;
    }
    temp = front;
    printf("Dequeued: %d\n", temp->data);
    front = front->next;
    if (front == NULL)
        rear = NULL;
    free(temp);
}

void stackMenu() {
    int ch;
    while (1) {
        printf("\nStack using SLL:\n1. Push\n2. Pop\n3. Display\n4. Back\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: displayList(top); break;
            case 4: return;
            default: printf("Invalid choice\n");
        }
    }
}

void queueMenu() {
    int ch;
    while (1) {
        printf("\nQueue using SLL:\n1. Enqueue\n2. Dequeue\n3. Display\n4. Back\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: displayList(front); break;
            case 4: return;
            default: printf("Invalid choice\n");
        }
    }
}

int main() {
    int ch;
    while (1) {
        printf("\n1. Create List 1\n2. Create List 2\n3. Sort List 1\n4. Reverse List 1\n5. Concatenate List 1 and List 2\n6. Display List 1\n7. Stack using SLL\n8. Queue using SLL\n9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: head1 = createList(head1); break;
            case 2: head2 = createList(head2); break;
            case 3: sortList(head1); break;
            case 4: head1 = reverseList(head1); break;
            case 5: head1 = concatenate(head1, head2); head2 = NULL; break;
            case 6: displayList(head1); break;
            case 7: stackMenu(); break;
            case 8: queueMenu(); break;
            case 9: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
