#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of N: ");
    scanf("%d", &n);

    // Loop to create the pattern
    for (int row = 1; row <= n; row++) {
        // Print leading spaces
        for (int col = 1; col <= n - row; col++) {
            printf("  "); // Two spaces for better alignment
        }
        // Print increasing numbers
        for (int col = 1; col <= row; col++) {
            printf("%d ", col);
        }
        // Print decreasing numbers
        for (int col = row - 1; col >= 1; col--) {
            printf("%d ", col);
        }
        printf("\n"); // Move to the next line after each row
    }
    return 0;
}
