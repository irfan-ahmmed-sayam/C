#include <stdio.h>
// Sum of first n natural number
int main (){
    int n ;
    printf("Enter the Sum culcated number : ");
    scanf("%d", & n);

    int res = 0;
    for(int i = 0; i <= n; i ++ ){
        res = res + i ;
    }
    printf("The sum of natural n = %d", res);

    return 0;
}