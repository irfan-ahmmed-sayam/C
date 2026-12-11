#include <stdio.h>
#include <string.h>

int main (){
    //strlen()
    char nam[] = "I am sayam";
    int lenth = strlen(nam);   // strlen() er output int type er hoy na tai int type e convert kori  
    printf("The lenth of string = %d\n",lenth);
    
    //strcpy()
    char nam1[] = "Napi bai";
    char nam2[] = "rohin dada";
    strcpy(nam1,nam2);   //nam1 er value change hoy nam2 er value hoye jabe(only change is nam1)
    printf("The copy number is : %s\n",nam1); 

    //strcat()
    char firstNam [] = "Irfan ";
    char lastNam [] = "Ahmmed";
    strcat(firstNam,lastNam);  //Ekhane sudo fistNam er mode lastNam add hobe (lastnam not change)
    puts(firstNam);

    printf("\n");
    //strcmp() 
    char firstStr [] = "apple"; //ASCII value er mode compares hobe ('A' = 66 'Z' = 90)('a' = 97 'z' = 122)
    char secStr [] = "bai";     // 1st > 2nd = +1 (pv) // 1st < 2nd = -1 (nv) // equal = 0
    printf("%d",strcmp(firstNam,secStr));
    return 0;
}

