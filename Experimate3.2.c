
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *top = NULL;  // Initially stack is empty

// Insert a new node at the top of stack
void push(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));

    newNode->info = val;
    newNode->next = top;
    top = newNode;

    printf("%d pushed into stack.\n", val);
}

// Remove the top node from stack
void pop() {
    struct node *temp;

    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }

    temp = top;
    printf("%d popped from stack.\n", temp->info);

    top = top->next;
    free(temp);  // Release deleted node memory
}

// Display all stack elements from top to bottom
void display() {
    struct node *temp = top;

    if (top == NULL) {
        printf("Stack is empty!\n");
        return;
    }

    printf("Stack elements (top to bottom):\n");

    while (temp != NULL) {
        printf("%d\n", temp->info);
        temp = temp->next;
    }
}

int main() {
    int choice, val;

    // Repeat menu until user selects EXIT
    do {
        printf("\n===== STACK (LINKED LIST) MENU =====\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Perform operation according to user choice
        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &val);
                push(val);
                break;

            case 2:
                pop();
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
