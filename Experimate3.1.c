
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *head = NULL;  // Points to first node

// Create a new node dynamically
struct node* createNode(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));

    newNode->info = val;
    newNode->next = NULL;

    return newNode;
}

// Count total number of nodes
int countNodes() {
    int c = 0;
    struct node *temp = head;

    while (temp != NULL) {
        c++;
        temp = temp->next;
    }

    return c;
}

// Insert a new node at the beginning
void insertFront(int val) {
    struct node *newNode = createNode(val);

    newNode->next = head;
    head = newNode;

    printf("%d inserted at front.\n", val);
}

// Insert a new node at the end
void insertEnd(int val) {
    struct node *newNode = createNode(val);
    struct node *temp;

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    printf("%d inserted at end.\n", val);
}

// Insert node while maintaining ascending order
void insertOrdered(int val) {
    struct node *newNode = createNode(val);
    struct node *temp;

    if (head == NULL || val <= head->info) {
        newNode->next = head;
        head = newNode;
    } else {
        temp = head;

        // Find correct position for new node
        while (temp->next != NULL && temp->next->info < val)
            temp = temp->next;

        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("%d inserted in ascending order.\n", val);
}

// Delete the first node of linked list
void deleteFirst() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;
    head = head->next;

    printf("%d deleted (first node).\n", temp->info);
    free(temp);  // Release deleted node memory
}

// Delete the node before specified position
void deleteBefore(int pos) {
    int n = countNodes(), i;
    struct node *prev, *temp;

    if (pos < 2 || pos > n) {
        printf("Invalid position! (valid: 2 to %d)\n", n);
        return;
    }

    if (pos - 1 == 1) {
        deleteFirst();
        return;
    }

    prev = head;

    // Reach the node before the node to be deleted
    for (i = 1; i < pos - 2; i++)
        prev = prev->next;

    temp = prev->next;
    prev->next = temp->next;

    printf("%d deleted (node before position %d).\n", temp->info, pos);
    free(temp);
}

// Delete the node after specified position
void deleteAfter(int pos) {
    int n = countNodes(), i;
    struct node *p, *temp;

    if (pos < 1 || pos >= n) {
        printf("Invalid position! (valid: 1 to %d)\n", n - 1);
        return;
    }

    p = head;

    // Move to the specified position
    for (i = 1; i < pos; i++)
        p = p->next;

    temp = p->next;
    p->next = temp->next;

    printf("%d deleted (node after position %d).\n", temp->info, pos);
    free(temp);
}

// Display all nodes from beginning to end
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    int choice, val, pos;

    // Repeat menu until user selects EXIT
    do {
        printf("\n===== SINGLY LINKED LIST MENU =====\n");
        printf("1. Insert at front\n");
        printf("2. Insert at end\n");
        printf("3. Insert in ascending order\n");
        printf("4. Delete first node\n");
        printf("5. Delete node before specified position\n");
        printf("6. Delete node after specified position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Perform operation according to user choice
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insertFront(val);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &val);
                insertEnd(val);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &val);
                insertOrdered(val);
                break;

            case 4:
                deleteFirst();
                break;

            case 5:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteBefore(pos);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAfter(pos);
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 8);

    return 0;
}
