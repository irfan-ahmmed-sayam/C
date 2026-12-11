#include <stdio.h>
//string with function & loops
void funstr (char arr[]){
    for(int i = 0; arr[i] != '\0';i++){  // ( arr[i] != '\0' ) is the last in string
        printf("%c",arr[i]);             // array je index num e '\0' hobe array close
    }
}
int main (){
    char fnam [] = "Sayam";
    char lnam [] = "Munshi";

    funstr(fnam);
    printf(" ");
    funstr(lnam);

    return 0;
}