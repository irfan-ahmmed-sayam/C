#include <stdio.h>
// Reading from a File
//dori new.c name ekta file ase jar mode int value ase 1224 4533 5637
int main (){
    FILE *ptrF;
    ptrF = fopen("new.c" , "r");
    int value;   // Creating a variable for storing file data and use printf to print in terminal 
    fscanf (ptrF , "%d" , &value);  // use scane to store the data in variable ( fscanf in keyword )
    // fscanf( pointer nam , "data type" , & variable nam) amra data scan kore variable e add kori tai & variable nam 
    printf("%d",value);    //1224

    fscanf(ptrF , "%d" , &value); // If we use second time then print korbe space er porer value  
    printf("%d", value);   //4533

    fscanf(ptrF , "%d" , &value);  
    printf("%d", value);   //5637

    //Ei babe jodi amra defriend type er data nei like character nile 1 ta kore asbe

    return 0;

}