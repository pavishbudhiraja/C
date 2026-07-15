#include <stdio.h>
int sum(int n);
int main(){
    printf("sum is %d",sum(5));
    return 0;
}

//recursive function
//to understand this in see p20.c
int sum(int n){
    if(n==1){
        return 1;
    }
     int sumNt1 =sum(n-1);
     int sumN=sumNt1 + n; 
     return sumN;
    
 }