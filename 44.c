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
        printf("%d\t",ptr[i]);
     }
     printf("\n");
     ptr=realloc(ptr,16); //it is used to if we want to reallocate(increase the decrease) memory we adding using'calloc','malloc'
     //it would convert our data to 16 bytes
     //you would see any random chracter(either 0) at place of 5th integer
for (int i = 0; i < 5; i++)
     {
        printf("%d\t",ptr[i]);
     }
     free(ptr);//it is used to free extra memory created via 'calloc and 'malloc'
     //it would help to run our prgram smmothly
     //it would not remove 'o' created by calloc or any value you assigned,
     //it just tell program I no longer need this memory you can give this to some other 
    return 0;
}