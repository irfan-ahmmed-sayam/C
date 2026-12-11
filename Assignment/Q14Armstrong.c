#include <stdio.h>
#include <math.h>
// Function to check if a number is Armstrong
int isArmstrong(int num) {
    int n = num, n2 = num;
    // Count the number of digits
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    // Find if the number is Armstrong
    int rem, ans = 0;
    while (n2 > 0) {
        rem = n2 % 10;
        n2 = n2 / 10;
        ans += pow(rem, count);  // Raise each digit to the power of 'count'
    }
    // Check if the sum of the powers of the digits equals the number
    return ans == num;
}

int main() {
    printf("Armstrong numbers between 1 and 10000 are:\n");
    
    // Loop through all numbers between 1 and 10000
    for (int i = 1; i <= 10000; i++) {
        if (isArmstrong(i)) {
            printf("%d ", i);
        }
    }
    return 0;
}
