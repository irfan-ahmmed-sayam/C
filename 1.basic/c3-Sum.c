#include <stdio.h>

// The sum of two number

int main ()
{
    int a,b;
    printf("Enter value of a : ");
    scanf("%d",&a);

    printf("Enter value of b : ");
    scanf("%d",&b);

    int sum = a + b;
    printf("The number is %d ", sum );
    
    return 0;
}