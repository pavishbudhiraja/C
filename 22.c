//6th chapter
#include <stdio.h>
int main(){
    int age=22;
    //value written after asterisk is called pointer
    int *ptr=&age;
    int Nage=*ptr;    
    //to print address of pointer
    //'*'means value value at that address and '&'means adrres of that 
    printf("%p\n",&age);//this  will print address in hexadecimal format
    printf("%u\n",&age);//this will print address in unsigned int
    printf("%u\n",ptr);//this address and &age address will be same 
    printf("%u\n",&ptr);

    //to print value at address
    printf("%d\n",age);
    printf("%d\n",*ptr);
    printf("%d\n",*(&age));
    printf("%d\n",Nage);
    //pointer to pointer
    int **pptr=&ptr;
    printf("%d",**pptr);
    return 0;
}