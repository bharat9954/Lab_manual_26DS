
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;           // Stores data
    struct node *left;  // Points to left child
    struct node *right; // Points to right child
};

struct node *root = NULL;  // Points to root node

// Creates a new BST node
struct node* createNode(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->info = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Inserts a value according to BST rules
struct node* insert(struct node *root, int val) {
    if (root == NULL)
        return createNode(val);  // Create node at empty position

    if (val < root->info)
        root->left = insert(root->left, val);  // Insert in left subtree
    else if (val > root->info)
        root->right = insert(root->right, val); // Insert in right subtree
    else
        printf("%d already exists! Duplicate not allowed.\n", val);

    return root;
}

// In-order traversal displays elements in sorted order
void display(struct node *root) {
    if (root != NULL) {
        display(root->left);   // Visit left subtree
        printf("%d ", root->info);
        display(root->right);  // Visit right subtree
    }
}

int main() {
    int n, i, val;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    // Take values from user and insert into BST
    for (i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("\nBinary Search Tree created successfully.\n");
    printf("Elements in sorted order: ");
    display(root);
    printf("\n");

    return 0;
}
