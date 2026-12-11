#include <stdio.h>
int main() {
    int n ;
    printf("Enter the n : ");
    scanf("%d", &n);

    // Initialize the first two Fibonacci numbers
    int a = 0, b = 1;

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            printf("%d ", a); // Print the first Fibonacci number (0)
        } else if (i == 1) {
            printf("%d ", b); // Print the second Fibonacci number (1)
        } else {
            int next = a + b; // Calculate the next Fibonacci number
            printf("%d ", next); // Print the next Fibonacci number
            a = b; // Update a to the last Fibonacci number
            b = next; // Update b to the new Fibonacci number
        }
    }
    return 0;
}
