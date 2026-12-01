#include <stdio.h>
#include <stdlib.h>

// Comparator function for qsort to sort in ascending order
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int findKthSmallest(int arr[], int n, int k) {
    // Sort the array
    qsort(arr, n, sizeof(int), compare);
    
    // Return the kth smallest element (0-based indexing)
    return arr[k - 1];
}

int main() {
    int n, k;

    // Input array size
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];

    // Input array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input k
    printf("Enter k: ");
    scanf("%d", &k);

    // Validate k
    if (k < 1 || k > n) {
        printf("Invalid value of k. It must be between 1 and %d.\n", n);
        return 1;
    }

    int result = findKthSmallest(arr, n, k);
    printf("%d\n", result);

    return 0;
}
