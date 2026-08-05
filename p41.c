//write a program to store all odd numbers from 1 to n
#include <stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("prac4.txt","w");
    int n;
    printf("enter value of n");
    scanf("%d",&n);

    for (int i = 1; i <=n; i++)
    {
        if(i%2!=0){
            fprintf(fptr,"%d\t",i);
        }
    }
    
    return 0;
}