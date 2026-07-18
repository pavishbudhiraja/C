#include <stdio.h>
/*write a function to calculate sum,average,product of 2 number
condition-these should be printed in main function*/
void work(int a,int b,int *sum,int *prod,int* avg);
int main(){    
    int a=5,b=3,sum,product,average;
    work(a , b, &sum, &product,&average);
    printf("sum=%d,product=%d,average=%d",sum,product,average);
    return 0;
}
void work(int a,int b,int *sum,int *prod,int* avg){
    *sum=a+b;
    *prod=a*b;
    *avg=(a+b)/2;
}