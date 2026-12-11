#include <stdio.h>

int main() {
    int number;

    // Input from user
    printf("Enter a two-digit number (0-99): ");
    scanf("%d", &number);

    // Check if the number is in the valid range
    if (number < 0 || number > 99) {
        printf("Please enter a valid two-digit number (0-99).\n");
        return 1; // Exit the program with an error code
    }

    // Handle numbers from 0 to 19
    if (number >= 0 && number < 20) {
        if (number == 0) printf("Zero");
        else if (number == 1) printf("One");
        else if (number == 2) printf("Two");
        else if (number == 3) printf("Three");
        else if (number == 4) printf("Four");
        else if (number == 5) printf("Five");
        else if (number == 6) printf("Six");
        else if (number == 7) printf("Seven");
        else if (number == 8) printf("Eight");
        else if (number == 9) printf("Nine");
        else if (number == 10) printf("Ten");
        else if (number == 11) printf("Eleven");
        else if (number == 12) printf("Twelve");
        else if (number == 13) printf("Thirteen");
        else if (number == 14) printf("Fourteen");
        else if (number == 15) printf("Fifteen");
        else if (number == 16) printf("Sixteen");
        else if (number == 17) printf("Seventeen");
        else if (number == 18) printf("Eighteen");
        else if (number == 19) printf("Nineteen");
    }
    // Handle numbers from 20 to 99
    else {
        int tens = number / 10;
        int units = number % 10;

        // Print the tens part
        if (tens == 2) printf("Twenty");
        else if (tens == 3) printf("Thirty");
        else if (tens == 4) printf("Forty");
        else if (tens == 5) printf("Fifty");
        else if (tens == 6) printf("Sixty");
        else if (tens == 7) printf("Seventy");
        else if (tens == 8) printf("Eighty");
        else if (tens == 9) printf("Ninety");

        // Print the units part if not zero
        if (units != 0) {
            printf(" ");
            if (units == 1) printf("One");
            else if (units == 2) printf("Two");
            else if (units == 3) printf("Three");
            else if (units == 4) printf("Four");
            else if (units == 5) printf("Five");
            else if (units == 6) printf("Six");
            else if (units == 7) printf("Seven");
            else if (units == 8) printf("Eight");
            else if (units == 9) printf("Nine");
        }
    }

    printf("\n"); // New line for better output formatting
    return 0;
}
