
#include <stdio.h>

// Searches an element using Binary Search
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;

    while (low <= high) {
        // Find middle index
        mid = low + (high - low) / 2;

        if (arr[mid] == key)
            return mid;  // Element found

        else if (arr[mid] < key)
            low = mid + 1;  // Search in right half

        else
            high = mid - 1; // Search in left half
    }

    return -1;  // Element not found
}

int main() {
    int arr[50], n, i, key, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read elements in sorted ascending order
    printf("Enter %d elements in ascending (sorted) order:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    // Call binary search function
    pos = binarySearch(arr, n, key);

    if (pos != -1)
        printf("Element %d found at position %d (index %d).\n", key, pos + 1, pos);
    else
        printf("Element %d not found in the array.\n", key);

    return 0;
}
