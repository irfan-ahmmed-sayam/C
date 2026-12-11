#include <stdio.h>

int main() {
    int number;
    printf("Enter integer numbers : ");

    while (1) { // Infinite loop
        scanf("%d", &number);

        // Check for termination condition
        if (number == -1) {
            break; // Exit the loop if -1 is encountered
        }

        // Check if the number is odd
        if (number % 2 != 0) {
            printf("You odd number = %d\n", number); // Display the odd number
            break;
        }
    }

    return 0;
}
