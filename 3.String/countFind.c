#include <stdio.h>
void countFun (char countArr[]){
    char ch ;
    printf("What latter amount you want need = ");
    scanf("%c",& ch);
    int count = 0;
    for(int i = 0; countArr[i] != '\0'; i ++){
        if(countArr[i] == ch){
            count++;
        }
    }
    printf("%d",count);
}

int main (){
    char nam [] = "Sayam Munshi";
    countFun(nam);
    return 0;
}