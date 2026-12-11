#include <stdio.h>
// Passing structures to function
struct person {
    char nam[50];
    int age ;
    float height;
};
void printStruc (struct person n){ // Function  to print the age ( We use function after  Define a structure )
    printf("%d", n.age);
}

int main (){
    struct person s1 = { "Sayam" , 22 , 5.3};
    printf("%d \n", s1.age);
    printStruc(s1); //Function call by the value s1
    return 0;
}