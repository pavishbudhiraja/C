#include <stdio.h>
//check if a given chracter is present in a string or not  
void check(char word[], char any);
int main(){
    char str[]="hello world";
    printf("which word you want to check\n");
    char WORD;
    scanf("%c",&WORD);
    check(str,WORD);    
    return 0;
}
void check(char word[],char any){
    for (int i = 0;word[i]!='\0'; i++)
    {
        if(word[i]==any){
            printf("yes");
            return;
        }
        
    }
    printf("no");
}