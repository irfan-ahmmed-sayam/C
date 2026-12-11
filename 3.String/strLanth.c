#include <stdio.h>
//count string lanth in function
int funlanth (char lanth[]){
    int count = 0 ;
    for(int i = 0 ; lanth[i] != '\0' ;i++){ 
        count++ ;           //Count ++ mane i joto bar colbe count 1 barbe
    }
    return count - 1 ;     // i was also count '\0' that's why count -1 is retunn
}

int main (){
    char nam[100];
    fgets(nam,100,stdin);
    
    printf("%d",funlanth(nam));
    return 0;
}