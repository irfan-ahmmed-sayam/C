#include <stdio.h>
// case test
int main (){
    char alp ;
    printf("Enter 1 english letter : ");
    scanf(" %c",& alp);
    
    if (alp >= 'A' && alp <= 'Z'){     // alp >= 'A' && alp <= 'z' (mane A-Z)
        printf("Upper case = %c ",alp);
    }else if (alp >= 'a' && alp <= 'z'){
        printf("lower case = %c", alp );
    }else {
        printf("Not a valid Input");
    }


    return 0;

}