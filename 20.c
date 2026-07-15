#include <stdio.h>
//this is use if we want to use any function more than one time
void printhw(int count);
int main(){
    printhw(10); // via this way we can print hello world 10 times
    return 0;
}

void printhw(int count){
    if(count==0){
        return;
    }
    printf("hello world \n");
    printhw(count-1);
}