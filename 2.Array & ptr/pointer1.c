#include <stdio.h>
//pointer in c
int main (){
    int a = 5;
    printf("%p \n",&a); // We also use %u, %p , %d (%p means hexadecimal value)
                        // [&a] means a er  memory location 
    
    //addrase store away
    int  b = 10;  // b memory location store system
    int *x = &b;  // x is store b memoey address
    printf("x value = %d \n", x); //the value of x is address of b
    printf("x addrase = %d \n", &x); //this line we print the x address (x add is not same x value)

    //when we use * in output then we find main value of add
    printf("%d \n", *x); // x er mode store ase b er memory location Now print hobe b er value
    //*x mane x er thaka add er main value na ki x thaka add ba x er value  
    
    return 0;
}
    