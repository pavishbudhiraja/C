#include <stdio.h>
int main(){
    int age=22;
    int*ptr=&age;
    printf("ptr=%u\n",ptr);
    ptr++;  // ptr=ptr+1
    //it increses pointer by 1 datatype(4 byte)
    printf("ptr=%d\n",ptr);
    ptr--;
    printf("ptr=%d",ptr);
    //in intger and float it changes it by 4 but in 'char' it changes it by 1
    return 0;
}