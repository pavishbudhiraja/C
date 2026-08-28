//chapter 11
//write a program to allocate memory to 5 float
#include <stdio.h>
#include <stdlib.h>
int main(){
    float *ptr; 
    ptr=(float*)malloc(5*sizeof(int));
    ptr[0]=3;        
    ptr[1]=5;
    ptr[2]=5;
    ptr[3]=8;
    ptr[4]=0;
     for (int i = 0; i < 5; i++)
     {
        printf("%f\n",ptr[i]);
     }
     
    return 0;
    }