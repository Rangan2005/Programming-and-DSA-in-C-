#include <stdio.h>

int findSplitIndex(int* arr, int n) {
    int totalSum = 0;

    // Step 1: Calculate total sum of the array
    for (int i = 0; i < n; i++)
        totalSum += arr[i];

    int leftSum = 0;

    // Step 2: Traverse and check at each index
    for (int i = 0; i < n; i++) {
        leftSum += arr[i];
        int rightSum = totalSum - leftSum;

        if (leftSum == rightSum)
            return i;  // Return the index where split is possible
    }

    return -1;  // No such index found
}

int main() {
    // Test case 1
    int arr1[10] = {1, 2, 0, 3};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    printf("Test case 1 output: %d\n", findSplitIndex(arr1, n1));

    // Test case 2
    int arr2[10] = {3, 5, 1, 7, 2};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    printf("Test case 2 output: %d\n", findSplitIndex(arr2, n2));

    // Test case 3
    int arr3[10] = {3, 3, 6, 9};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    printf("Test case 3 output: %d\n", findSplitIndex(arr3, n3));

    return 0;
}
