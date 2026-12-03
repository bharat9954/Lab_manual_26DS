
#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;  // Initially queue is empty

// Insert element at the rear of queue
void insert(int val) {
    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
        return;
    }

    if (front == -1)
        front = 0;

    queue[++rear] = val;
    printf("%d inserted into queue.\n", val);
}

// Delete element from the front of queue
void delete() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow!\n");
        return;
    }

    printf("%d deleted from queue.\n", queue[front++]);

    // Reset front and rear when queue becomes empty
    if (front > rear) {
        front = rear = -1;
    }
}

// Display all elements from front to rear
void display() {
    int i;

    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Queue elements (front to rear): ");

    for (i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, val;

    // Repeat menu until user selects EXIT
    do {
        printf("\n===== QUEUE MENU =====\n");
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
                delete();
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
