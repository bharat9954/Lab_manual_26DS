
#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *lptr;  // Pointer to previous node
    int info;           // Stores data
    struct node *rptr;  // Pointer to next node
};

struct node *head = NULL;  // Points to first node

// Creates a new node and initializes its pointers
struct node* createNode(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->info = val;
    newNode->lptr = NULL;
    newNode->rptr = NULL;
    return newNode;
}

// Counts total nodes in the list
int countNodes() {
    int c = 0;
    struct node *temp = head;

    while (temp != NULL) {
        c++;
        temp = temp->rptr;
    }
    return c;
}

// (a) Insert a new node at the beginning
void insertFront(int val) {
    struct node *newNode = createNode(val);

    newNode->rptr = head;  // Connect new node to current first node

    if (head != NULL)
        head->lptr = newNode;

    head = newNode;  // Update head
    printf("%d inserted at front.\n", val);
}

// (b) Insert a new node at the end
void insertEnd(int val) {
    struct node *newNode = createNode(val);
    struct node *temp;

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;

        // Move to the last node
        while (temp->rptr != NULL)
            temp = temp->rptr;

        temp->rptr = newNode;
        newNode->lptr = temp;
    }
    printf("%d inserted at end.\n", val);
}

// (c) Delete the last node
void deleteLast() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;

    if (head->rptr == NULL) {
        head = NULL;  // Only one node is present
    } else {
        // Move to the last node
        while (temp->rptr != NULL)
            temp = temp->rptr;

        temp->lptr->rptr = NULL;  // Disconnect last node
    }

    printf("%d deleted (last node).\n", temp->info);
    free(temp);
}

// (d) Delete the node before the given position
void deleteBefore(int pos) {
    int n = countNodes(), i;
    struct node *p, *target;

    if (pos < 2 || pos > n) {
        printf("Invalid position! (valid: 2 to %d)\n", n);
        return;
    }

    p = head;

    // Reach the node at the given position
    for (i = 1; i < pos; i++)
        p = p->rptr;

    target = p->lptr;  // Node to be deleted

    if (target == head) {
        head = p;
        p->lptr = NULL;
    } else {
        // Connect previous node directly to p
        target->lptr->rptr = p;
        p->lptr = target->lptr;
    }

    printf("%d deleted (node before position %d).\n", target->info, pos);
    free(target);
}

// Displays all nodes from beginning to end
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Doubly Linked List: NULL <-> ");

    while (temp != NULL) {
        printf("%d <-> ", temp->info);
        temp = temp->rptr;
    }

    printf("NULL\n");
}

int main() {
    int choice, val, pos;

    // Repeat menu until user selects Exit
    do {
        printf("\n===== DOUBLY LINKED LIST MENU =====\n");
        printf("1. Insert at front\n");
        printf("2. Insert at end\n");
        printf("3. Delete last node\n");
        printf("4. Delete node before specified position\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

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
                deleteLast();
                break;

            case 4:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteBefore(pos);
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
