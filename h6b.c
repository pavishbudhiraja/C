#include <stdio.h>
void reverse(int *a,int *b,int * c );
int main(){
    int a=10,b=20,c=30;
    printf("elements in original order=%d,%d,%d\n",a,b,c);
    reverse(&a,&b,&c);
    printf("elements in reverse order=%d ,%d, %d",a,b,c);
    return 0;
}
void reverse(int *a,int *b , int *c){
    int t=*a;
    *a=*b;
    *b=*c;
    *c=t;
}