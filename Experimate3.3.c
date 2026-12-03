
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;  // Initially queue is empty

// Insert a new node at the rear of queue
void insert(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));

    newNode->info = val;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    printf("%d inserted into queue.\n", val);
}

// Delete a node from the front of queue
void deleteElement() {
    struct node *temp;

    if (front == NULL) {
        printf("Queue Underflow!\n");
        return;
    }

    temp = front;
    printf("%d deleted from queue.\n", temp->info);

    front = front->next;

    // Reset rear when the last node is deleted
    if (front == NULL)
        rear = NULL;

    free(temp);  // Release deleted node memory
}

// Display all queue elements from front to rear
void display() {
    struct node *temp = front;

    if (front == NULL) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Queue elements (front to rear): ");

    while (temp != NULL) {
        printf("%d ", temp->info);
        temp = temp->next;
    }

    printf("\n");
}

int main() {
    int choice, val;

    // Repeat menu until user selects EXIT
    do {
        printf("\n===== QUEUE (LINKED LIST) MENU =====\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Perform operation according to user choice
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                insert(val);
                break;

            case 2:
                deleteElement();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
