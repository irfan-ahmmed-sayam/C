#include <stdio.h>
//Table of given n

int main(){
    int n ;
    printf("Enter the number of table : ");
    scanf("%d", & n);

    for(int i = 1; i <= 10; i++ ){
        int res = i* n;
        printf("%d X %d = %d \n", i, n, res);
    }
    return 0;
}