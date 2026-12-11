#include <stdio.h>

int main() {
    int arr1[] = {10, 15, 2, 6, 8};  // First array
    int arr2[] = {12, 2, 15, 19, 6}; // Second array
    int n1 = sizeof(arr1) / sizeof(arr1[0]); // Size of first array
    int n2 = sizeof(arr2) / sizeof(arr2[0]); // Size of second array

    printf("Common elements: ");
    
    // Loop through each element in arr1
    for (int i = 0; i < n1; i++) {
        // Loop through each element in arr2
        for (int j = 0; j < n2; j++) {
            // Check if the current element of arr1 is in arr2
            if (arr1[i] == arr2[j]) {
                printf("%d ", arr1[i]); // Print common element
                break; // Exit inner loop once a common element is found
            }
        }
    }
    printf("\n");

    return 0;
}
