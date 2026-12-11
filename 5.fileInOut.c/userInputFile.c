#include <stdio.h>
//Make a program to input student information from a user & enter it to file
int main () {
    //creat 3 type variable
    char name [100];
    int roll;
    float cgpa;
    //Storing data on this variable from user
    printf("Enter the name : ");
    scanf("%s" , name);
    printf("Enter the roll : ");
    scanf("%d" , &roll);
    printf("Enter the cgpa : ");
    scanf("%f" , &cgpa);
    //create a file pointer
    FILE *ptrF;
    ptrF = fopen ("newtext.txt" , "w");
    //storing data in file
    fprintf(ptrF , "%s \t" , name);
    fprintf(ptrF , "%d \t" , roll);
    fprintf(ptrF , "%.2f" , cgpa);

    return 0;
}