#include <stdio.h>
int main(){
    int age=22;
    int __age=23;
    int *ptr=&age;
    int *__ptr=&__age;
    printf("%u , %u, difference=%u",ptr,__ptr,ptr -__ptr);
    __ptr=&age;
    printf("comparison=%u",ptr==__ptr);//here 1 means true and 0 means false
    return 0;
}