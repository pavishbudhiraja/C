#include <stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("prac2.txt","w"); //it would first remove data inside that file then write this data 
    //if we would use 'a' instead of 'w' then it would not delete data ,just add this data after data present in the existed file 
    fprintf(fptr,"%c",'m');  //we can also do this without using %c if we are writting text
    fprintf(fptr,"%c",'a');  //but if we are to use stored in any variable(char ch;{here 'ch' is variable}) then we need to specify
    fprintf(fptr,"%c",'n');
    fprintf(fptr,"%c",'g');
    fprintf(fptr,"%c",'o');
    //if we want to read and or add chracter data type then we can also do this via this way
    //fgetc(fptr);   as it is in 'w' mode now so it would not work but we can do work of 'fscanf' via this
    fputc('B',fptr);  
    fclose(fptr);
    return 0;
}