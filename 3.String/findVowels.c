#include <stdio.h>
#include <string.h>
void printVlatter(char varr[]){
    int count = 0;
    for(int i = 0; varr[i] != '\0' ;i++){
        if(varr[i] == 'a'|| varr[i] == 'e' ||  varr[i] =='i' || varr[i] == 'o' || varr[i] == 'u' ){
            count ++ ;
        }
    }
    printf("%d",count);
}
int main (){
    char nam [] = "Sayam munshi";
    printVlatter(nam);
    return 0;
}