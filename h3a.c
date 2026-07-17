#include <stdio.h>
#include<math.h>
//armstrong number is a number which is the sum of cube roots of its own digits
//example 153=1^3+5^3+3^3
int main(){
    int n,un,se,th,sum;
    printf("enter value fo n\n");
    scanf("%d",&n);
        un=n%10;//it would give 3 if n=153
        se=(n/10)%10; // it would give 5
        th=(n/10)/10; //it would give 1
        sum=pow(un,3)+pow(se,3)+pow(th,3);
        if(sum==n){
            printf("it is a armstrong number");
        }
        else {
            printf("it is not a armstrong number");
        }
    return 0;
}