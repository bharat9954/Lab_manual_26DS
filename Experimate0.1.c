#include <stdio.h>

// Call by Value
void swapByValue(int a, int b) {
    int temp = a;
    a = b;             
    b = temp;
    printf("Inside swapByValue: a = %d, b = %d\n", a, b);
}

// Call by Reference (using pointers)
void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;                                           // swaping process
    *b = temp;
    printf("Inside swapByReference: a = %d, b = %d\n", *a, *b);
}

int main() {
    int x = 10, y = 20;             // variables x , y 

    printf("Original values: x = %d, y = %d\n\n", x, y);

    printf("--- Call by Value ---\n");
    swapByValue(x, y);    // function call 
    printf("After swapByValue (in main): x = %d, y = %d\n\n", x, y);

    printf("--- Call by Reference ---\n");
    swapByReference(&x, &y);   
    printf("After swapByReference (in main): x = %d, y = %d\n", x, y); 
 // x ,y value change 
    return 0;
}