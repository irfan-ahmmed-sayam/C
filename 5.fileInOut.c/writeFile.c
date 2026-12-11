#include <stdio.h>
//Write to a file 

int main (){
    FILE *ptrF ;
    ptrF = fopen("test.txt" , "w"); //test.txt namer file na thakle ei name file create hobe

    char ch = 'M';  //creat a variable with value this value we write in the file
    fprintf(ptrF , "%c" , ch); //fprintf(pointer nam , "data type" , variable ) 
                               //file oi data ti store korve jet variable thakbe

    char ch1 = 'D';            //Senond time use kore 2nd char tai store kori
    fprintf(ptrF , "%c" , ch1);
    
    char ch2 = ' ';
    fprintf(ptrF , "%c" , ch2);
    char ch3 = 'I';
    fprintf(ptrF , "%c" , ch3);
    char ch4 = 'A';
    fprintf(ptrF , "%c" , ch4);
    char ch5 = 'S';
    fprintf(ptrF , "%c" , ch5);
    //jodi text.c name file thake ei file data clear hoye ei gola store hobe na thakle 
    return 0;
}