#include <stdio.h>
// Using typedef keyword in structures
typedef struct computerEngStudent {  //when defining struct use typedef
    int roll;
    float cgpa;
    char name[50];
}coe;    // the shortname (struct computerEngStudent = coe )

int main (){
    coe s1 = {212, 4.3 ,"Sakib"}; //calling by short name
    printf("name = %s , roll = %d , cgpa = %.2f \n",s1.name , s1.roll , s1.cgpa);
    coe s2 = {232, 3.4 , "Nahim"};
    printf("Name = %s , Roll = %d , cga = %.2f", s2.name , s2.roll , s2.cgpa);
    return 0;
}