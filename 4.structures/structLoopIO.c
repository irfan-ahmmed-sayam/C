#include <stdio.h>
//structure input output using loops
struct address{
    int houseNo;
    int block;
    char city[50];
    char state[50];
};

int main (){
    struct address perFive[5];      // create a structures array of 5 time
    for(int i = 0; i < 5; i++){     //create a loops for 5 inputing value
        printf("Enter the %d HouseNo , Block , City , state = ",i+1);
        scanf("%d %d %s %s", &perFive[i].houseNo , &perFive[i].block, &perFive[i].city , &perFive[i].state);
    }

    for(int i = 0; i < 5 ; i++){
        printf("The %d HouseNo = %d , Block = %d , City = %s , state = %s \n", i+1 , perFive[i].houseNo, perFive[i].block , perFive[i].city, perFive[i].state );
    }
    return 0;
}