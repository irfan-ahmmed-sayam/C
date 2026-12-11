#include <stdio.h>

int main() {
    int number; 
    printf("Enter a number: ");
    scanf("%d", &number);

    int originalNumber, digit, sum = 0;
    originalNumber = number; // Store the original number for comparison

    // Loop to calculate the sum of the factorials of the digits
    while (number > 0) {
        digit = number % 10; // Get the last digit
        int factorial = 1;

        // Calculate factorial of the digit
        for (int i = 1; i <= digit; i++) {
            factorial *= i;
        }
        sum += factorial; // Add the factorial to the sum
        number /= 10; // Remove the last digit
    }

    // Check if the sum of the factorials equals the original number
    if (sum == originalNumber) {
        printf("%d is a special number.\n", originalNumber);
    } else {
        printf("%d is not a special number.\n", originalNumber);
    }
    return 0;
}
