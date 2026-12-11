#include <stdio.h>
//slice a string with using function
void slicefun(char slicearr[],int x,int y){
    char newstr[100];
    int j = 0; //amra 2 ta loops banai jar mode  j ke for loop er bahire lihki karon j er stoing condition newstr[j] = '\0'
    for(int i = x; i <= y ; i ++ , j ++){  //ekhane i = x mane je indx theke slice hobe i <= y je index e ses hobe
                                           //j++ kori but j er stoping codition pore lekhi
        newstr[j] = slicearr[i];  //newstr[j] = 0 theke stoping condition pojonto 
    }                             //slicearr[i] = x theke y pojonto , x slice kora index , y slice kora index ses
    newstr[j] = '\0';          // lopp j er stoping condition ,
    printf("%s",newstr);
}
int main (){
    char country [] = "Bangladesh";
    slicefun(country,2,5);      
    
    return 0;
}