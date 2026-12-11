#include <stdio.h>
// Create a file
// Open a file
// Read or write or append a file
//close a file
int main (){
    FILE *filePtr; // [FILE is a hidden structure] Now we can create a Filepointer
    filePtr = fopen("test.c","r"); //Ei commend diye filePtr er mode test.c file open kori "r" = read ;
                                //"rb" = read binary ; "w" = write ; "wb"= write binary ; "a" = append
                                // read mode jodi ei name kono file na thake thole (filePtr == NULL)
                                // write mode jodi ei name file na thake newfile ei name creat hobe 
                                // old file thake tar data moce jabe
                                // "a" dile old data thakle & new ja write korbe ta pore add hohe

    fclose(filePtr); // the commend use close a file

    //Bast Parctice : cheak if a file existes befor read from it

    FILE *ptrFile2;
    ptrFile2 = fopen("sayam.txt", "r");
    if(ptrFile2 == NULL){   //jodi null hoy tobe file e nai e name
        printf("The file is not existed");
    }else{
        //Do some work
        fclose(ptrFile2);
    }
    return 0;
}