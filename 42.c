//chapter 11
#include <stdio.h>
#include <stdlib.h>//it is used to use 'malloc' function
int main(){
    int *ptr;
    //here our 'ptr' has ability to store 0 bytes of data 
    ptr=(int*)malloc/*memory allocate*/(5*sizeof(int));
    //by using malloc function we increase the size capacity of our pointer to 20 byptes
    // int=4 bytes,    float=4 bytes,     char=1 byte
    ptr[0]=3;        
    ptr[1]=5;
    ptr[2]=5;
    ptr[3]=8;
    ptr[4]=0;
     for (int i = 0; i < 5; i++)
     {
        printf("%d\n",ptr[i]);
     }
     
    return 0;
}