#include <stdio.h>
#include <math.h>
float sqr(int n);
int main(){
    printf("enter a number\n");
    int n;
    scanf("%d",&n);
    printf("square root is %f",sqr(n));
    return 0;
}
float sqr(int n){
    return sqrt(n);    
}

