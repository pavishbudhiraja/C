#include <stdio.h>
//this is called as "call by reference"
void sqr(int n);
void _sqr(int *n); //by using this we take the address of that number
int main(){    
    int number=4;
    sqr(number);//here number will work as a diffrenet function if its value changes in recurssion it would not have any impact on it
    printf("number is %d\n",number);
    _sqr(&number);//here we take the address of number so if its value is changed during recurssion it would have impact on original value
    printf("number is %d\n",number);
    return 0;
}
void sqr(int n){
    n=n*n;
    printf("square is %d\n",n);
}
void _sqr(int* n){
    *n=(*n)*(*n);
    printf("square is %d\n",*n);
}