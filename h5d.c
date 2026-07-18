#include <stdio.h>
int power(int a, int b);
int main(){
    int a,b;
    printf("enter value of a and b\n");
    scanf("%d %d",&a,&b);
    printf("result is %d",power(a,b));
    return 0;
}
int power(int a,int b){
    int result=1;
    for (
        int i = 1; i <= b; i++){
            result=result*a; //it would do the times b is written
        }
return result;
}