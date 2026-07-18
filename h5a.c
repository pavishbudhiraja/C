#include <stdio.h>
 void sum(int a, int b);
int main(){
    int n,m;
    printf("enter value of a and b\n");
    scanf("%d %d",&n,&m);
    sum(n,m);
    return 0;
}
void sum(int a,int b){
    printf("sum is %d",a+b);
}