#include <stdio.h>
// 2D array 
int main (){
    int arr2D [2][5] = {{1,2,3,4,5},{3,2,3,2,3}};
//we can see array L.H.S = 2 arry & 5 itam 
//                 R.H.S = the 5 itam in {{itam},{itam}}
    int i ,j;
    for(i = 0; i < 2 ; i ++){
        for(j = 0;j < 5;j ++){
            printf("%d arr %d index num = %d\n",i,j ,arr2D[i][j]);
        }
    }
    return 0;
}