#include <stdio.h>

int main() {
    int i, j, k;

    printf("Pythagorean triplets in the range 100 to 1000:\n");
    
    // Iterate through all possible values for k
    for (k = 100; k <= 1000; k++) {
        // Iterate through possible values for i
        for (i = 1; i < k; i++) {
            // Iterate through possible values for j
            for (j = i; j < k; j++) {
                // Check if i^2 + j^2 = k^2
                if (i * i + j * j == k * k) {
                    printf("(%d, %d, %d)\n", i, j, k); // Print the triplet
                }
            }
        }
    }

    return 0;
}
