#include <stdio.h>
//Find the big number of two number
int main (){
    int num1 , num2;
    printf("Enter your 1st number : ");
    scanf("%d",& num1);
    printf("Enter your 2nd number : ");
    scanf("%d",& num2);

    if (num1 >= num2){
        printf("Your big number is %d",num1);
    }else{
        printf("Your big number is %d",num2);
    }

    return 0;
}