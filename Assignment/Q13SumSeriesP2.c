#include <stdio.h>

int main() {
    int n; 
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);
    // Loop to calculate each term and add to the total sum
    int sum = 0, term_sum;
    for (int i = 1; i <= n; i++) {
        term_sum = 0;
        // Sum the first i even numbers for each term
        for (int j = 1; j <= i; j++) {
            term_sum += 2 * j;
        }
        // Add the term sum to the total sum
        sum += term_sum;
    }

    // Output the result
    printf("The sum of the series is: %d\n", sum);

    return 0;
}
