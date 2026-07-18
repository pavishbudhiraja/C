#include <stdio.h>
void alphabet(char i);
int main(){   
    char ch;
    alphabet(ch);     
    return 0;
}
void alphabet(char i){
    for(i='a';i<='z';i++){
    printf("%c\n",i);
    }
}