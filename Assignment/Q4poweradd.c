#include <stdio.h>
int main() {
    int base, power;
    int result = 1 ;
    // Input from user :
    printf("Enter the base: ");
    scanf("%d", &base);
    printf("Enter the power: ");
    scanf("%d", &power);

    // Handle if negative value of power
    if (power < 0) {
        printf("Negative Power not supported in this program.");
    }else{
        for (int i = 0; i < power; i++) {
            result *= base; // Multiply base for power times
        }
    printf("%d raised to the power of %d is %d", base, power, result);
    }
    return 0;
}
