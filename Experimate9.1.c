
#include <stdio.h>

// Swaps the values of two variables
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Places pivot at its correct position
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // Last element as pivot
    int i = low - 1, j;

    for (j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);
    return i + 1;  // Return pivot index
}

// Recursively sorts left and right parts
void quickSort(int arr[], int low, int high) {
    int p;

    if (low < high) {
        p = partition(arr, low, high);

        quickSort(arr, low, p - 1);  // Sort left part
        quickSort(arr, p + 1, high); // Sort right part
    }
}

int main() {
    int arr[50], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Before sorting: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    // Call Quick Sort
    quickSort(arr, 0, n - 1);

    printf("\nAfter Quick Sort: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
