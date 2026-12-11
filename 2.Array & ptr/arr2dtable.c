#include <stdio.h>
//creat a 2D array,Storing the table of 2 number with function
int funtab(int arrtable[][10],int n,int m,int table1 ,int table2){
    for(int i = 0; i < 10; i++){
        arrtable[n][i]= table1 * (i+1); 
        arrtable[m][i]= table2 * (i+1);
    }
}
int main (){
    int arrtable[2][10];
    int table1,table2;
    printf("Enter the num of 1st table = ");
    scanf("%d",&table1);
    printf("Enter the num of 2nd table = ");
    scanf("%d",&table2);

    funtab(arrtable,0,1,table1,table2);

    int i ;
    for(i = 0; i < 10; i++){
        printf("%d \t",arrtable[0][i]);
    }
    printf("\n");
    for(i = 0; i < 10; i++){
        printf("%d \t",arrtable[1][i]);
    }

    return 0;
}