
#include <stdio.h>

// Merges two sorted parts into one sorted array
void merge(int arr[], int low, int mid, int high) {
    int temp[50];
    int i = low, j = mid + 1, k = 0;

    // Compare elements of both parts and store smaller one
    while (i <= mid && j <= high) {
        if (arr[i] <= arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    // Copy remaining elements of left part
    while (i <= mid)
        temp[k++] = arr[i++];

    // Copy remaining elements of right part
    while (j <= high)
        temp[k++] = arr[j++];

    // Copy sorted elements back into original array
    for (i = low, k = 0; i <= high; i++, k++)
        arr[i] = temp[k];
}

// Divides array into smaller parts and sorts them
void mergeSort(int arr[], int low, int high) {
    int mid;

    if (low < high) {
        mid = (low + high) / 2;

        mergeSort(arr, low, mid);      // Sort left part
        mergeSort(arr, mid + 1, high); // Sort right part

        merge(arr, low, mid, high);    // Merge both sorted parts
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

    // Call Merge Sort
    mergeSort(arr, 0, n - 1);

    printf("\nAfter Merge Sort: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
