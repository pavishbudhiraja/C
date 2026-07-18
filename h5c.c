#include <stdio.h>
void temp(int n);
int main(){
    int temperature;
    printf("enter temperature\n");
    scanf("%d",&temperature);
    temp(temperature);
    return 0;
}
void temp(int n){
    if(n>100){
        printf("it is hot");
    }
    else if(n<0){
        printf("it is cold");
    }
    else{
        printf("it is normal ");
    }
}