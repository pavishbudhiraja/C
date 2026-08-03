//chapter 8
#include <stdio.h>
void print(char arr[]);
int main(){
    char firstname[]="pavish";
    /*it is stored in this form
    char name[]={'p','a','v','i','s','h','\0'};   it is called sting
    here "\0" is a null chracter which shows that loop has ended*/
    char lastname[]="budhiraja";
    print(firstname);
    printf("\n");
    print(lastname);    
    return 0;
}
void print(char arr[]){
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%c",arr[i]);
    }
    
}