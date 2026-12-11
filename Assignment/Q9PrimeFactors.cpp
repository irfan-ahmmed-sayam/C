#include <stdio.h>

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Prime factors of %d are: ", number);

    // To find prime factors
    for (int factor = 2; factor <= number; factor++) {
        // Check if factor is a divisor of the number
        while (number % factor == 0) {
            printf("%d ", factor); // Print the factor
            number /= factor;      // Divide number by factor
        }
    }
    return 0;
}
