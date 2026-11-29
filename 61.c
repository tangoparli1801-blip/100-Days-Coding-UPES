#include <stdio.h>
#include <stdlib.h>

void printFirstNegativeInteger(int arr[], int n, int k) {
    // Array acting as a queue to store indices of negative numbers
    int *queue = (int *)malloc(n * sizeof(int));
    int front = 0, rear = 0;

    // Process the first window of size k
    for (int i = 0; i < k; i++) {
        if (arr[i] < 0) {
            queue[rear++] = i;
        }
    }

    // Slide the window from index k to n - 1
    for (int i = k; i < n; i++) {
        // Print the first negative integer of the previous window
        if (front != rear) {
            printf("%d ", arr[queue[front]]);
        } else {
            printf("0 ");
        }

        // Remove indices that are out of the current window
        while (front != rear && queue[front] <= i - k) {
            front++;
        }

        // Add the current element's index if it is negative
        if (arr[i] < 0) {
            queue[rear++] = i;
        }
    }

    // Print the result for the last window
    if (front != rear) {
        printf("%d\n", arr[queue[front]]);
    } else {
        printf("0\n");
    }

    free(queue);
}

int main() {
    int n, k;

    // Take array size as input
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));

    // Take array elements as input
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Take window size k as input
    scanf("%d", &k);

    printFirstNegativeInteger(arr, n, k);

    free(arr);
    return 0;
}
