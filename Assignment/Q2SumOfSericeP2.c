#include <stdio.h>

int main() {
    int n ;
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    // Calculate the sum of the series
    int totalSum = 0 ;
    for (int i = 1; i <= n; i++) {
        // Calculate the current term
        int currentTerm = 5 + (i - 1) * 6;
        if (i % 2 == 0) {
            currentTerm = -currentTerm; // Make even terms negative
        }
        totalSum += currentTerm; // Add the current term to total sum
    }
    printf("The sum of the series up to %d terms is: %d\n", n, totalSum);

    return 0;
}
