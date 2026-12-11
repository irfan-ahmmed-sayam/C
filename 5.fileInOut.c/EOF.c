#include <stdio.h>
// EOF (End of file)
//EOF mane ei file er mode ar kono char nai like( string er NULL  \ file er EOF )
int main (){
    FILE *ptrF;
    ptrF = fopen("t.c" , "r");
    char ch;  // Read korar jonno ch er mode ekta char store kore printf() tarpor aber new char store kori
    while(ch != EOF){   // while loops er mode stoping condition dei ( ch != EOF) file char ses hole EOF hobe ch er value
        ch = fgetc(ptrF); // fgetc() file thaka value store kore ch er mode
        printf("%c" , ch);
    }
    return 0;
}