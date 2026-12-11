#include <stdio.h>

int main() {
    int arr1[] = {10, 15, 2, 6, 8};  // First array
    int arr2[] = {12, 2, 15, 19, 6}; // Second array
    int n1 = sizeof(arr1) / sizeof(arr1[0]); // Size of first array
    int n2 = sizeof(arr2) / sizeof(arr2[0]); // Size of second array
    
    int merged[100]; // Array to hold merged elements (size is arbitrary)
    int mergedSize = 0;   // Count of unique merged elements

    // Add unique elements from arr1 to merged
    for (int i = 0; i < n1; i++) {
        int isDuplicate = 0; // Flag to check for duplicates
        
        // Check for duplicates in merged
        for (int j = 0; j < mergedSize; j++) {
            if (arr1[i] == merged[j]) {
                isDuplicate = 1; // Mark as duplicate if found
                break; // Exit inner loop
            }
        }

        // If not a duplicate, add it to the merged array
        if (!isDuplicate) {
            merged[mergedSize++] = arr1[i]; // Add unique element
        }
    }

    // Add unique elements from arr2 to merged
    for (int i = 0; i < n2; i++) {
        int isDuplicate = 0; // Flag to check for duplicates
        
        // Check for duplicates in merged
        for (int j = 0; j < mergedSize; j++) {
            if (arr2[i] == merged[j]) {
                isDuplicate = 1; // Mark as duplicate if found
                break; // Exit inner loop
            }
        }

        // If not a duplicate, add it to the merged array
        if (!isDuplicate) {
            merged[mergedSize++] = arr2[i]; // Add unique element
        }
    }

    // Print the merged array without duplicates
    printf("Merged array without duplicates: ");
    for (int i = 0; i < mergedSize; i++) {
        printf("%d ", merged[i]); // Print unique merged elements
    }
    printf("\n");

    return 0;
}
