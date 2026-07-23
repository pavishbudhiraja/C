#include <stdio.h>
int main(){
    int aadhar[5];
     
    //input
    for(int i=0;i<5;i++){
        printf("%d value=",i);
        scanf("%d",&aadhar[i]);
    }

    //output
    for(int i=0;i<5;i++){
        printf("%d, value=%d \n",i,aadhar[i]);
    }
    return 0;
}