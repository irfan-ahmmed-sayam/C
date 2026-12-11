#include <stdio.h>
#include <string.h>
void addPass(char oldpass[]){
    char newpass[200];          //ekta newpass nam er array ready kore tar mode oldpass + saltNum add kori 
    char saltNum [] = "302";    //the random number for salting
    strcpy(newpass,oldpass);    //newpass er mode oldpass copy kori
    strcat(newpass,saltNum);    //newpass er mode saltNum jokto kori
    printf("%s",newpass);
}
int main (){
    char pass[100];
    printf("Enter your password = ");
    scanf("%s",pass);
    addPass(pass);  
    return 0;
}