#include <stdio.h>
int main(){
    char str[100];
    printf("Enter the name ");
    fgets(str,100,stdin/*standard input*/); //it is used to scan multi word input
    puts(str);
     
    // string can be created vuiua both array and pointer
    char *text="hello world";//it can be changed later
    puts(text);
    text="hello";
    puts(text);

    char Text[]="hello world";//this can't be altered later
    puts(Text);
    //Text="hello"   it would show error
    
    return 0;
}