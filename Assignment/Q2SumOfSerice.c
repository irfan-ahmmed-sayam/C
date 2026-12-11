#include <stdio.h>

int main() {
    int n;
    printf("Enter the value of n = ");
    scanf("%d", &n);

    // Calculate the sum of the series
    int totalSum = 0;
    for (int i = 1; i <= n; i++) {
        int currentSum = 0; // To calculate the sum of first i natural numbers
        // Calculate the sum of the first i natural numbers
        for (int j = 1; j <= i; j++) {
            currentSum += j; // Add j to the current sum
        }
        totalSum += currentSum; // Add current sum to the total sum
    }
    
    printf("The sum of the series is: %d\n", totalSum);
    return 0;
}
