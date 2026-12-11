#include <stdio.h>
//Array i/o By using pointer
int main (){
    int mark[10];
    int *ptr = &mark[0]; // mark arry er 0 index ke ptr kori
    int i;
    for(i = 0;i <= 9; i++){ //arry 0-9 mot 10 ta 
        printf("Enter the value of %d index = ",i);
        scanf("%d",(ptr + i)); // ptr = 0 also 1st i = 0 then 0 + 0 = 0
                               // ptr = 0 also 2nd i = 1 then 0 + 1 = 1
                               // ptr = 0 also 3rd i = 2 then 0 + 2 = 2
                               //  point er input hisbe nile [&] lage na
    }
    //output
    for(i = 0; i <= 9; i ++){
        printf("The %d index number = %d\n",i,*(ptr + i));  //
    }
    return 0;
}