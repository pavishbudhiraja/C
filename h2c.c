#include <stdio.h>
int main(){
    int a,b;
    printf ("enter 1st number \n");
    scanf("%d",&a);
    printf("enter 2nd number\n");
    scanf("%d",&b);
    if(a>b){
        printf("greater number is%d",a);
    }
    else if (b>a){
        printf("greater number is %d",b);
    }
    else{
        printf("error");
    }
    return 0;
}