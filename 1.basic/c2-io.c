#include <stdio.h>
//Multipul input / outpu
int main (){

    //intger number type i/o
    int num;
    printf("Enter your Number: ");
    scanf("%d",& num);
    printf("Your input number is = %d \n", num);

    //float number type i/o
    float numF;
    printf("Enter your Float Number: ");
    scanf("%f",& numF);
    printf("Your input Float number is = %f \n", numF);

    //charectar type i\o
    char symbol;
    printf("Enter your Charcter: ");
    scanf(" %c",& symbol); // Notice the space before %c to consume newline
    printf("Your input Charcter is = %c", symbol);

    return 0;

}