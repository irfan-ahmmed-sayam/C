#include <stdio.h>

int main() {
    int digits[3];

    // Input three digits
    printf("Enter three digits (space-separated): ");
    for (int i = 0; i < 3; i++) {
        scanf("%d", &digits[i]);
    }

    printf("The combinations are: ");
    
    // Generate all unique combinations
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                // Ensure we use different digits for each position
                if (i != j && j != k && i != k) {
                    // Check if the first digit is not zero to avoid leading zeros
                    printf("%d%d%d ", digits[i], digits[j], digits[k]);
                }
            }
        }
    }

    // Generate two-digit combinations
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (i != j) {
                // Print two-digit combinations
                if (digits[i] != 0) {
                    printf("%d%d ", digits[i], digits[j]);
                }
            }
        }
    }
    return 0;
}
