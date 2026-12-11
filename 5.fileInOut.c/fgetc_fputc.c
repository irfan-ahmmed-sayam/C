#include <stdio.h>
int main (){

    // fgets () read a file ;
    FILE *ptrF ;
    ptrF = fopen("t.c" , "r");   //mone kori t.c ekta file ase jar mode = ( ias ) lekha
    
    printf("%c" , fgetc (ptrF));  //  fgetc () file thaka 1st char printfa() er madome read kori => i
    printf("%c" , fgetc (ptrF)); //ei babe sob gula item pora jabe   => a (output)
    printf("%c" , fgetc (ptrF));

    //fputc( 'a' , ptrf) write 'a' char in ptrf ;
    FILE *ptrF2;
    ptrF2 = fopen("test.txt" , "w"); //jodi ei name file thake file er sob data clear hobe , na thakle new file creat hobe
    
    fputc('S' , ptrF2); //'S' char ke ptrF2 er mode write kori
    fputc('a' , ptrF2); // Every char need to individualey fputc() 
    fputc('y' , ptrF2);
    fputc('a' , ptrF2);
    fputc('m' , ptrF2);

    return 0 ;
}