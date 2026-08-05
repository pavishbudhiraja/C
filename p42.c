//2 numbers are given in a file,also write their sum in it 
#include <stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("prac5.txt","r");
    int a;
    int b;
    fscanf(fptr,"%d",&a);
    fscanf(fptr,"%d",&b);
    fclose(fptr);
    int sum=a+b;
    fptr=fopen("prac5.txt","a");
    fprintf(fptr,"\nsum is %d",sum);
    fclose(fptr);
    return 0;
}