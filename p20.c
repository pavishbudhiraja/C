#include <stdio.h>
//use to find value of factorial(!) of 5
int fact(int n);
int main(){
    printf("factorial is %d",fact(5));    
    return 0;
}

int fact(int n){
    if(n==1){
        return 1;
    }    
    else {//int factNt1= fact(n-1);
        //int factN=factNt1*n
    int factN=fact(n-1)*n;
    return factN;}
}
