#include <stdio.h>
#include <string.h>

int main() {
    char mainStr[1000];    // Array to hold the main string
    char subStr[100];      // Array to hold the substring
    int mainLen, subLen;   // Lengths of the main string and substring
    int i, j;

    // Get user input for the main string
    printf("Enter the main string: ");
    fgets(mainStr, sizeof(mainStr), stdin);
    mainStr[strcspn(mainStr, "\n")] = 0; // Remove newline character if present

    // Get user input for the substring
    printf("Enter the substring to search: ");
    fgets(subStr, sizeof(subStr), stdin);
    subStr[strcspn(subStr, "\n")] = 0; // Remove newline character if present

    // Calculate lengths of the main string and substring
    mainLen = strlen(mainStr);
    subLen = strlen(subStr);

    // Search for the substring
    int found = 0; // Flag to indicate if the substring is found
    for (i = 0; i <= mainLen - subLen; i++) { // Loop through the main string
        for (j = 0; j < subLen; j++) {        // Check substring
            if (mainStr[i + j] != subStr[j]) {
                break; // If characters don't match, break out of the inner loop
            }
        }
        // If we reached the end of the substring, it means we found a match
        if (j == subLen) {
            printf("Substring found at index: %d\n", i);
            found = 1; // Set the flag to indicate that we found the substring
            break; // Exit the loop after finding the first occurrence
        }
    }

    // If not found, print a message
    if (!found) {
        printf("Substring not found.\n");
    }

    return 0;
}
