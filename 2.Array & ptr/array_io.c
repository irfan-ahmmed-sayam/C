#include <stdio.h>
//Arr input /output system
int main (){
    int mark[10];
    int i ;
    for(i = 0; i <= 9; i ++){
        printf("Enter the %d index number = ",i);
        scanf("%d",& mark[i]);    
    }
    for(i = 0; i <= 9; i ++){
        printf("%d index number er value = %d \n",i,mark[i]);
    }
    return 0;
}