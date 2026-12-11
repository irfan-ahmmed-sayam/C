#include <stdio.h>
//basic in structures
#include <string.h>
// Define a structure named 'student'
struct student {
    char nam[100];  // Member to store the name
    int roll;       // Member to store the roll number
    float cgpa;     // Member to store the CGPA
};
int main (){
    //Initialize the Structure and which position we store
    struct student s1;                   // Assign values to the members of s1
    strcpy(s1.nam,"Md Irfan Ahmmed");       // amr str define kore = diye varaible dite pari na tai copy kori
    s1.roll = 115;                           // Assign value to the 'roll' member
    s1.cgpa = 3.39;                         // Assign value to the 'cgpa' member
    // Print the values of the student s1
    //when we access or storing alowes ues s1.nam (s1 = position , nam = data type)
    printf("%s\n",s1.nam);
    printf("%d\n",s1.roll);
    printf("%.2f",s1.cgpa);
    //s1 finash
    
    //whe can enter value maltipul time 
    struct student s2;
    strcpy(s2.nam , "Napi");
    s2.roll = 15;
    s2.cgpa = 3.2;

    struct student s3;
    strcpy (s3.nam , "Neha");
    s3.roll = 142;
    s3.cgpa = 4.77;

    return 0;
}