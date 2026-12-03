
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;           // Stores data
    struct node *next;  // Points to next node
};

struct node *head = NULL;  // Points to first node

// Creates a new node
struct node* createNode(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->info = val;
    newNode->next = NULL;
    return newNode;
}

// Counts total nodes in circular linked list
int countNodes() {
    int c = 0;
    struct node *temp = head;

    if (head == NULL)
        return 0;

    // Traverse until we reach head again
    do {
        c++;
        temp = temp->next;
    } while (temp != head);

    return c;
}

// (a) Insert a new node at the end
void insertEnd(int val) {
    struct node *newNode = createNode(val);
    struct node *temp;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;  // First node points to itself
    } else {
        temp = head;

        // Find the last node
        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;  // Maintain circular connection
    }

    printf("%d inserted at end.\n", val);
}

// (b) Insert a node before the specified position
void insertBefore(int pos, int val) {
    int n = countNodes(), i;
    struct node *newNode, *p, *last;

    if (pos < 1 || pos > n) {
        printf("Invalid position! (valid: 1 to %d)\n", n);
        return;
    }

    newNode = createNode(val);

    if (pos == 1) {
        // Find last node to update circular link
        last = head;
        while (last->next != head)
            last = last->next;

        newNode->next = head;
        last->next = newNode;
        head = newNode;  // Update head
    } else {
        p = head;

        // Reach the node just before the given position
        for (i = 1; i < pos - 1; i++)
            p = p->next;

        newNode->next = p->next;
        p->next = newNode;
    }

    printf("%d inserted before position %d.\n", val, pos);
}

// (c) Delete the first node
void deleteFirst() {
    struct node *temp, *last;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;

    if (head->next == head) {
        head = NULL;  // Only one node is present
    } else {
        last = head;

        // Find last node
        while (last->next != head)
            last = last->next;

        head = head->next;  // Move head to second node
        last->next = head;  // Connect last node to new head
    }

    printf("%d deleted (first node).\n", temp->info);
    free(temp);
}

// (d) Delete the node after the specified position
void deleteAfter(int pos) {
    int n = countNodes(), i;
    struct node *p, *target;

    if (n < 2) {
        printf("Deletion not possible! List needs at least 2 nodes.\n");
        return;
    }

    if (pos < 1 || pos > n) {
        printf("Invalid position! (valid: 1 to %d)\n", n);
        return;
    }

    p = head;

    // Reach the specified position
    for (i = 1; i < pos; i++)
        p = p->next;

    target = p->next;  // Node to be deleted
    p->next = target->next;

    if (target == head)
        head = target->next;  // Update head if first node is deleted

    printf("%d deleted (node after position %d).\n", target->info, pos);
    free(target);
}

// Displays the circular linked list
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Circular Linked List: ");

    // Display nodes until head is reached again
    do {
        printf("%d -> ", temp->info);
        temp = temp->next;
    } while (temp != head);

    printf("(back to head %d)\n", head->info);
}

int main() {
    int choice, val, pos;

    // Repeat menu until user selects Exit
    do {
        printf("\n===== CIRCULAR LINKED LIST MENU =====\n");
        printf("1. Insert at end\n");
        printf("2. Insert before specified position\n");
        printf("3. Delete first node\n");
        printf("4. Delete node after specified position\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insertEnd(val);
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);
                printf("Enter value: ");
                scanf("%d", &val);
                insertBefore(pos, val);
                break;

            case 3:
                deleteFirst();
                break;

            case 4:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAfter(pos);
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
