#include <stdio.h>
//Create  a structures to store vecttors.Then make a function to return sum of 2 vectors ;
//when our vectors are x y then two vecttors sum = (x+x) (y+y)
struct vectors {
    int x;
    int y;
};
void funSumVect (struct vectors v1 , struct vectors v2 ,struct vectors sum){
    sum.x = v1.x + v2.x;
    sum.y = v1.y + v2.y;
    printf("%d , %d",sum.x, sum.y);
}
int main (){ 
    struct vectors v1 = { 10 , 16 } ;
    struct vectors v2 = { 12 , 28 } ;
    struct vectors sum = {0} ;
    funSumVect(v1 , v2 , sum );
    
    return 0;
}