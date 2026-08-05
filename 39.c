#include <stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("practice.txt","r");
    char ch;  
    fscanf(fptr,"%c",&ch);    //it would get the first charcter of that file in in 'ch'     
    printf("charcter is %c\n",ch);
      fscanf(fptr,"%c",&ch);         
    printf("charcter is %c\n",ch);
      fscanf(fptr,"%c",&ch);         
    printf("charcter is %c\n",ch);
      fscanf(fptr,"%c",&ch);         
    printf("charcter is %c\n",ch);
        fscanf(fptr,"%c",&ch);
    printf("chracter is %c\n",ch);
    int nu;
    fscanf(fptr,"%d",&nu);
    printf("number is %d\n",nu);
    fscanf(fptr,"%d",&nu);
    printf("number is %d\n",nu);

      fclose(fptr);
    return 0;
}