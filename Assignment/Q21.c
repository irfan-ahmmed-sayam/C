#include <stdio.h>

int main() {
    char text[1000]; // Array to hold the input text
    int freq[256] = {0}; // Frequency array to count characters (ASCII range)
    int i;

    // Get user input
    printf("Enter a text: ");
    fgets(text, sizeof(text), stdin); // Read a line of text

    // Count frequencies of each character
    for (i = 0; text[i] != '\0'; i++) {
        freq[(unsigned char)text[i]]++; // Increment the frequency for the character
    }

    // Print the frequencies
    printf("Character Frequencies:\n");
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("'%c': %d\n", i, freq[i]); // Print character and its frequency
        }
    }

    return 0;
}
