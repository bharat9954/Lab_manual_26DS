
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;  // Stack initially empty

// Insert element into stack
void push(char c) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    stack[++top] = c;
}

// Remove and return top element
char pop() {
    if (top == -1)
        return '\0';

    return stack[top--];
}

// Return top element without removing it
char peek() {
    if (top == -1)
        return '\0';

    return stack[top];
}

// Set priority of operators
int precedence(char op) {
    switch (op) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
        default:  return 0;
    }
}

// Check whether character is an operator
int isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' ||
            c == '/' || c == '^');
}

// Convert infix expression into postfix
void infixToPostfix(char infix[], char postfix[]) {
    int i, j = 0;
    char ch;

    // Read expression character by character
    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];

        if (isalnum(ch)) {
            postfix[j++] = ch;  // Add operand directly to output
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            // Pop operators until opening bracket is found
            while (top != -1 && peek() != '(') {
                postfix[j++] = pop();
            }
            pop();  // Remove opening bracket
        }
        else if (isOperator(ch)) {
            // Check operator priority before pushing
            while (top != -1 && precedence(peek()) >= precedence(ch)) {

                // Exponent operator is right associative
                if (ch == '^' && peek() == '^')
                    break;

                postfix[j++] = pop();
            }
            push(ch);
        }
    }

    // Pop remaining operators from stack
    while (top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';  // End postfix string
}

int main() {
    char infix[MAX], postfix[MAX];

    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("Infix   : %s\n", infix);
    printf("Postfix : %s\n", postfix);

    return 0;
}
