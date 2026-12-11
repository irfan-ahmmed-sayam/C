#include <stdio.h>
// how to pass an array to a function
void funarr(int arr[],int n); // define the funcation with array nam(arr[]) & array itam (int n) 
int main (){

    int arr[]= {1,2,3,4,5,6}; // array itam 
    funarr(arr, 6); // call the funcation & intput arr(arr) name + array itam (6)
    
    return 0;
}
void funarr (int arr[],int n){ //creating the funcation & say what we do with array
    int i;
    for(i = 0; i < n; i ++){
        printf("%d\t",arr[i]);
    }
}