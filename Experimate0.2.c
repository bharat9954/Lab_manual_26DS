#include <stdio.h>

#define MAX 10         

//  Function to take matrix elements from the user

void readMatrix(int m[MAX][MAX], int r, int c, char name) {
    int i, j;    // loop variables 
    printf("Enter elements of matrix %c (%d x %d):\n", name, r, c);
     // Read elements row by row
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
        }
    }
}

// Function to display matrix elements

void displayMatrix(int m[MAX][MAX], int r, int c) {
    int i, j;
     // Traverse each row and column
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {                           
            printf("%5d", m[i][j]);
        }
        // Move to the next line after each row
        printf("\n");
    }
}

// Function to add two matrices
void addMatrix(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], int r, int c) {
    int i, j;
     // Add corresponding elements of A and B
    for (i = 0; i < r; i++)
    for (j = 0; j < c; j++)
       C[i][j] = A[i][j] + B[i][j];
}
// Function to subtract matrix B from matrix A
void subMatrix(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], int r, int c) {
    int i, j;
      // Subtract corresponding elements
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            C[i][j] = A[i][j] - B[i][j];
}

void mulMatrix(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], int m, int n, int p) {
    int i, j, k;
    // Traverse rows of matrix A
    for (i = 0; i < m; i++) {
         // Traverse columns of matrix B
        for (j = 0; j < p; j++) {
             // Initialize result element to zero
            C[i][j] = 0;
            // Multiply and add corresponding elements
            for (k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}
 // function decleration complate .. 
int main() {
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int r1, c1, r2, c2;
    int choice;

    printf("Enter rows and columns of matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of matrix B: ");
    scanf("%d %d", &r2, &c2);

    readMatrix(A, r1, c1, 'A');
    readMatrix(B, r2, c2, 'B');

    do {
        printf("\n===== MATRIX OPERATIONS =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (r1 == r2 && c1 == c2) {
                    addMatrix(A, B, C, r1, c1);
                    printf("Result of A + B:\n");
                    displayMatrix(C, r1, c1);
                } else {
                    printf("Addition not possible! Both matrices must have same order.\n");
                }
                break;

            case 2:
                if (r1 == r2 && c1 == c2) {
                    subMatrix(A, B, C, r1, c1);
                    printf("Result of A - B:\n");
                    displayMatrix(C, r1, c1);
                } else {
                    printf("Subtraction not possible! Both matrices must have same order.\n");
                }
                break;

            case 3:
                if (c1 == r2) {
                    mulMatrix(A, B, C, r1, c1, c2);
                    printf("Result of A x B:\n");
                    displayMatrix(C, r1, c2);
                } else {
                    printf("Multiplication not possible! Columns of A must equal rows of B.\n");
                }
                break;

            case 4:
                printf("Exiting...\n");
                break; 
                 // Exit the program

            default:
                printf("Invalid choice!\n"); // Handle invalid menu choice
        }
    } while (choice != 4);

    return 0;
}