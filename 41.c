#include <stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("prac2.txt","r");
    char ch;
    ch=fgetc(fptr);
    while (ch!=EOF) //EOF="end of file" it is at the end of each file  
    {
        printf("%c",ch);
        ch=fgetc(fptr);
    }
    
    fclose(fptr);
    return 0;
}