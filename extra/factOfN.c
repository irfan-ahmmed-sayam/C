#include <stdio.h>
// Factorial of n number usinng loops
int main (){
    int n ;
    printf("Enter your number of n = ");
    scanf("%d",& n);

    int res =  1; //We can use it in for loops 
    
    for(int i = 1; i <= n;i++){
        res = res * i;  
    /*  res = 1 
     => res = 1 * 1 = 1 , [ we know (1st i = 1)
     => res = 1 * 2 = 2 ,           (2nd i = 2)
     => res = 2 * 3 = 6 ,           (3rd i = 3)
     => res = 6 * 4 = 24,           (4th i = 4) ] */
    }
    printf("The Factorial of n number is = %d",res);

    return 0;
}