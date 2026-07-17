#include <stdio.h>
int main(){
    printf("enter a chracter\n");
    char ch;
    scanf("%c",&ch);
    if(ch>='0'&&ch<='9'){
        printf("it is a number");
    }
    else{
        printf("it is a chracter");
}
    return 0;
}