#include <stdio.h>
int main() {
    int num1, num2, num3;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Compare the numbers to find the smallest
    int smallest;
    if (num1 < num2 && num1 < num3) {
        smallest = num1;
    } else if (num2 < num3) {
        smallest = num2;
    } else {
        smallest = num3;
    }
    // GCD Calculation :
    int gcd;
    for(int i = 1 ; i <= smallest ; i ++){
        if(num1 % i == 0 && num2 % i == 0 && num3 % i == 0)
            gcd = i;
    }
    printf("GCD of %d, %d and %d is = %d\n", num1, num2, num3, gcd);

    // LCM Calculation :
    int lcm = smallest;
    while (1)
    {
        if(lcm % num1 == 0 && lcm % num2 == 0 && lcm % num3 ==0)
            break;
        lcm++;
    }
    printf("LCM of %d, %d and %d is: %d\n", num1, num2, num3, lcm);
}