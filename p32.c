#include <stdio.h>
#include <string.h>
//take password from input and add your salt '123' at the end 
int main(){
    printf("enter your password\n");
    char pass[100];
    scanf("%s",&pass);
    char salt[]="123";
    strcat(pass,salt);
    printf("%s",pass);
    return 0;
}