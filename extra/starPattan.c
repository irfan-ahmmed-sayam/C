#include <stdio.h>
// Star pattan  
int main (){
    int n;
    printf("Enter your number : ");
    scanf("%d",& n);
    // => i = row , j = colume
    for (int i = 0; i <= n ; i ++){
        for (int j = 0; j <= n ; j ++){
            if(j <= i){    //1st lopps is i so i has been change
            printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}