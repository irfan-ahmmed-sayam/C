#include <stdio.h>
//fint the number what it is ? odd or even
int main (){
    int n;
    printf("Enter your number : ");
    scanf("%d",&n);
    if(n % 2 == 0){ // n % 2 == 0 [ n / 2 == some int number not a float number ]
        printf("Your number is odd");
    }else{
        printf("You number is even");
    }
    return 0;
}