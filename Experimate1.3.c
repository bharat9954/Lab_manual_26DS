
#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;  // Stack initially empty

// Insert element into stack
void push(int val) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }

    stack[++top] = val;
    printf("%d pushed into stack.\n", val);
}

// Remove top element from stack
void pop() {
    if (top == -1) {
        printf("Stack Underflow!\n");
        return;
    }

    printf("%d popped from stack.\n", stack[top--]);
}

// Display element at given position from top
void peep(int pos) {
    if (top - pos + 1 < 0 || pos < 1) {
        printf("Invalid position!\n");
        return;
    }

    printf("Element at position %d from top = %d\n",
           pos, stack[top - pos + 1]);
}

// Replace element at given position from top
void change(int pos, int val) {
    if (top - pos + 1 < 0 || pos < 1) {
        printf("Invalid position!\n");
        return;
    }

    stack[top - pos + 1] = val;
    printf("Element at position %d changed to %d.\n", pos, val);
}

// Display all stack elements from top to bottom
void display() {
    int i;

    if (top == -1) {
        printf("Stack is empty!\n");
        return;
    }

    printf("Stack elements (top to bottom):\n");

    for (i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

int main() {
    int choice, val, pos;

    // Repeat menu until user selects EXIT
    do {
        printf("\n===== STACK MENU =====\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEP\n");
        printf("4. CHANGE\n");
        printf("5. DISPLAY\n");
        printf("6. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Execute operation according to user choice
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
                printf("Enter position from top: ");
                scanf("%d", &pos);
                peep(pos);
                break;

            case 4:
                printf("Enter position from top: ");
                scanf("%d", &pos);
                printf("Enter new value: ");
                scanf("%d", &val);
                change(pos, val);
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
