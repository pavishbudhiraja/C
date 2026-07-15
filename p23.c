#include <stdio.h>
//write function to print n terms of fibonacci sequence-0,1,1,2,4,,8,13,21
//in fibonacci sequnece 1st two numbers are 0,1 the rest numbers are sum of the 2 numbers before them 
//fib(n)=fib(n-1)+fib(n-2)
int fib(int n);
int main(){
    printf("%d",fib(6));
    return 0;
}
int fib(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int fibN= fib(n-1) + fib(n-2);     
    return fibN;
} 