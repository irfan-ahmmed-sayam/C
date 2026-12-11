#include <stdio.h>
#include <string.h>

int main() {
    char str[100]; // Array to hold the input string
    int left, right, isPalindrome = 1; // Flag to check if it's a palindrome

    // Get user input
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove the newline character from the string if it exists
    str[strcspn(str, "\n")] = 0;

    // Set pointers to the beginning and end of the string
    left = 0;
    right = strlen(str) - 1;

    // Check for palindrome
    while (left < right) {
        if (str[left] != str[right]) {
            isPalindrome = 0; // Not a palindrome
            break;
        }
        left++;
        right--;
    }

    // Output the result
    if (isPalindrome) {
        printf("The string \"%s\" is a palindrome.\n", str);
    } else {
        printf("The string \"%s\" is not a palindrome.\n", str);
    }

    return 0;
}
