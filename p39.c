//chapter 10
#include <stdio.h>
//check if a file exist before reading it
int main(){
    FILE *fptr;
    fptr= fopen("test.txt","r"); //if me would write 'w' instead of 'r' then it would first create file then use 'fclose'
    if(fptr==NULL){
        printf("file doesn't exist");
    }
    else{
        fclose(fptr);
    }
    return 0;
} 