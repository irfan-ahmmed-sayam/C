#include <stdio.h>
// array in structures. 
struct person {       //defining structure 3 data type
    char nam [50];
    int age ;
    float height;
};
int main (){
    struct person man[3] = {   //defining structures array (Array nam is man her value is 3)  
        {"Sayam", 22, 5.10}, {"Munim", 16 , 5.5}, {"Napi", 10 , 4.4}, //initilaize in shortcut 
    };
    //for out put array of man[3]
    for(int i = 0; i < 3 ; i ++){   //WE need to access arrnam[index].which data => man[i].nam
        printf("The %d man name = %s  her age =  %d her height = %.2f\n",i+1 , man[i].nam ,man[i].age , man[i].height );
    }
    printf("\n");

    struct person woman[3] = { // 2nd array of structure
        {"Nijom", 20, 5.5},
        {"Mim", 15, 5.4},     
        {"Neha", 7, 3.00},
    };
    for(int i = 0; i < 3 ; i ++){   
        printf("The %d woman name = %s  her age =  %d her height = %.2f\n",i+1 , woman[i].nam ,woman[i].age , woman[i].height );
    }

    return 0;
}