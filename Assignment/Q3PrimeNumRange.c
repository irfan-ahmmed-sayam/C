#include <stdio.h>
int main() {
    int a, b;
    printf("Enter the range [a , b] Plz inputing a < b : ");
    scanf("%d %d", &a, &b);

    // Loop through the range [a, b]
    for (int num = a; num <= b; num++) {
        if (num <= 1) {
            continue; // Skip numbers less than or equal to 1
        }
        int isPrime = 1; // Assume num is prime
        // Check if num is prime by checking all possible divisors
        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                isPrime = 0; // Found a divisor, num is not prime
                break; // Exit the loop early
            }
        }
        if (isPrime == 1) {
            printf("%d ", num);
        }
    }
    return 0;
}
