#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* createNode(int val) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

struct node* insert(struct node *root, int val) {
    if (root == NULL)
        return createNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    struct node *root = NULL;
    int ch, n, i, val;

    while (1) {
        printf("\n1. Construct BST\n2. In-order\n3. Pre-order\n4. Post-order\n5. Display elements\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("Enter value %d: ", i + 1);
                    scanf("%d", &val);
                    root = insert(root, val);
                }
                break;
            case 2:
                printf("In-order: ");
                inorder(root);
                printf("\n");
                break;
            case 3:
                printf("Pre-order: ");
                preorder(root);
                printf("\n");
                break;
            case 4:
                printf("Post-order: ");
                postorder(root);
                printf("\n");
                break;
            case 5:
                printf("Tree elements: ");
                inorder(root);
                printf("\n");
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
