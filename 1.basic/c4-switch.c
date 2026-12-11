#include <stdio.h>
// switch how to work
int main ()
{
     int day;
     printf("Enter your Day(1-7): ");
     scanf("%d",&day);


     switch (day){
        case 1 : printf ("Saturday \n");
            break;                          
        case 2 : printf ("Sunday \n");
            break;
        case 3 : printf ("Monday \n");
            break;
        case 4 : printf ("tuseday\n");
            break;
        case 5 : printf ("wednsday \n");
            break;
        case 6 : printf ("thursday \n");
            break;
        case 7 : printf ("Friday \n");
            break;
        default : printf("Not a valid input");
        
     }


    return 0;
}