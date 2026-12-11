#include <stdio.h>
// Write a program to write all the odd numbers 1 to n
int main () {
    int n;
    printf("Enter the value of N : ");
    scanf("%d" , &n );
    
    FILE *ptrF;
    ptrF = fopen("newtext.txt" , "w");

    for (int i = 0; i <= n ; i ++){
        int odd = i;
        if ( odd %2 != 0){  
            fprintf( ptrF , "%d \t" , i);
        }
    }
    return 0;
}