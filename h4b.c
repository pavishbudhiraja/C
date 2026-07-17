#include <stdio.h>
int main(){
    int n ,prime=1;
    scanf("%d",&n);
    if(n<2){
        prime=0;
    }
    else {
        for (
            int  i = 2; i < n; i++)
        {
           if(n%i==0){
            prime=0;
            break;
           }
          // else{
            //prime=1;
          // }
        }
        
    }
    if(prime==0){
        printf("it is not a prime number");
    }
    else{
        printf("it is  a prime number");
    }
    return 0;
}