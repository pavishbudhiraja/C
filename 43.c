#include <stdio.h>
#include <stdlib.h>
int main(){
    int *ptr;
    ptr=(int*)calloc/*continous allocation*/(5,sizeof(int));
    //it does same work as of malloc but it intially assign value as '0' to function we can further change it
    ptr[0]=3;        
    ptr[1]=5;
    ptr[2]=5;
   // ptr[3]=8;
   // ptr[4]=9;
     for (int i = 0; i < 5; i++)
     {
        printf("%d\n",ptr[i]);
     } 
    return 0;
}