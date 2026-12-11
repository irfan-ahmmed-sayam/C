#include <stdio.h>
#include <limits.h> // For INT_MIN and INT_MAX

int main() {
    int arr[5] = {4, 6, 11, 2, 8};
    int smallest = INT_MAX; // To hold the smallest value
    int largest = INT_MIN; // To hold the largest value

    // Finding the smallest element
    for (int i = 0; i < 5; i++) {
        if (smallest > arr[i]) {
            smallest = arr[i];
        }
    }

    // Finding the largest element
    for (int i = 0; i < 5; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    // Output the results
    printf("Smallest element: %d\n", smallest);
    printf("Largest element: %d\n", largest);

    return 0;
}
