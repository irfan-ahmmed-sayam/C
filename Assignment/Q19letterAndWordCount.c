#include <stdio.h>

int main() {
    char text[1000]; // Array to hold the input text
    int letters = 0, words = 0;
    int i = 0;

    // Get user input
    printf("Enter a text: ");
    fgets(text, sizeof(text), stdin); // Read a line of text

    // Process the text
    while (text[i] != '\0') {
        // Count letters by checking ASCII values
        if ((text[i] >= 'A' && text[i] <= 'Z') || (text[i] >= 'a' && text[i] <= 'z')) {
            letters++;
        }
        
        // Count words (a word is defined as a sequence of letters)
        if ((i == 0 || text[i - 1] == ' ') && text[i] != ' ' && text[i] != '\n') {
            words++;
        }

        i++;
    }

    // Output the counts
    printf("Number of letters: %d\n", letters);
    printf("Number of words: %d\n", words);

    return 0;
}
