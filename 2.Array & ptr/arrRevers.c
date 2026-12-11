#include <stdio.h>
//arr1 reverse & store arr2
int main (){
    int arr [10] = {10,23,45,65,43,45,76,86,46,35}; 
    int n = 10;      //array er item
    int arr2[10];    //array 2 

    for(int i = 0; i < n/2 ; i ++){     //Half arry die kaj korbo tai n/2 (10/2) = 5
        int arr1st = arr[i];            //ekta variable er modde array er 0 - 4 store kori
        int arr2nd =arr[n-i-1];         //onno ekta variable er mode 9-5 olta store kori
                                        //why [n-i-1] 9-5 store korar jonno :
                                        //1st loop arr[n-i-1] ,n = 10,i = 0, 10-0-1= 9 =>arr[9]
                                        //2nd loop arr[n-i-1] ,n = 10,i = 1, 10-1-1= 8 =>arr[8]
                                        //ai babe [10-2-1] = 7 =>arr[7] ; [10-3-1] = 6 =>arr[6];
                                        // [10-4-1]= 5 => arr[5]; loops has been stop 
                                                                                                            
        arr2[i] = arr2nd;    //arr2 er 0-4 index er mode arr[n-i-1] mane arry 1 er 9-5 pojonto store kori
        arr2[n-i-1]= arr1st; //arr2 er 9-5 index er mode arr[i] mane arry 1 er 1-5 pojonto store kori
    }
    for(int i = 0;i < 10; i ++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    
    for(int i = 0;i < 10; i ++){
        printf("%d\t",arr2[i]);
    }
    
    return 0;
}