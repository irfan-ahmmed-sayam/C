#include <stdio.h>

int main() {
    int arr[] = {2, 3, 4, 2, 3, 4, 10}; // Original array with duplicates
    int n = sizeof(arr) / sizeof(arr[0]); // Number of elements in the array
    int uniqueCount = 0; // Count of unique elements

    // Loop through the array to find unique elements
    for (int i = 0; i < n; i++) {
        int isDuplicate = 0; // Flag to check for duplicates

        // Check if arr[i] is already in the unique part of the array
        for (int j = 0; j < uniqueCount; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1; // Mark as duplicate if found
                break; // Exit the inner loop
            }
        }

        // If not a duplicate, move it to the front of the array
        if (!isDuplicate) {
            arr[uniqueCount] = arr[i]; // Move unique element to the front
            uniqueCount++; // Increment the count of unique elements
        }
    }

    // Print the unique elements
    printf("Array after deleting duplicates: ");
    for (int i = 0; i < uniqueCount; i++) {
        printf("%d ", arr[i]); // Print unique elements
    }
    printf("\n");

    return 0;
}
