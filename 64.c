#include <stdio.h>
#include <stdlib.h>

// Comparator function required by qsort to sort integers in ascending order
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    int n, k;

    // Input array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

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
        printf("Invalid value of k\n");
        return 1;
    }

    // Sort the array in ascending order
    qsort(arr, n, sizeof(int), compare);

    // The kth smallest element is at index k - 1 (0-based indexing)
    printf("%d\n", arr[k - 1]);

    return 0;
}
