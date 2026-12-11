#include <stdio.h>
//Pointer in structures
struct student {
    char nam [100];
    int roll;
    float cgpa;
};
int main (){
    struct student s1 = {"sayam" , 20201 , 3.3};
    struct student *ptr = &s1; // Pointing s1 in ptr that means (s1 address stor in ptr variable)
    printf("name = %s , roll = %d , cgpa = %.2f \n",(*ptr).nam , (*ptr).roll , (*ptr).cgpa);

    //The arrow operator we use of replace [ (*ptr).nam to  ptr -> nam ]
    printf("Using -> Nam = %s , roll = %d , cgpa = %.2f " , ptr ->nam ,ptr -> roll , ptr -> cgpa);
    
    return 0;
}