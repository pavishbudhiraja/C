#include <stdio.h>
//swap 2 numbers a and b
int interchange(int* m, int* n);
int main(){
     int a=3,b=5;
     interchange(&a,&b);
     printf("a=%d,b=%d",a,b);
    return 0;
}
int interchange(int *m,int* n){
    int t;
    t=*m;
    *m=*n;
    *n=t;
    return *m,*n;
}