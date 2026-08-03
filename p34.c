#include <stdio.h>
int main(){
    //write function to count accurence of vowels in a string
    void count(char word[]);
    char arr[]="hello world";
    count(arr);
    return 0;
}
void count(char word[]){
    int vowel=0;
    for (int i = 0;word[i]!='\0'; i++)
    {
        if(word[i]=='a'||word[i]=='e'||word[i]=='i'||word[i]=='o'||word[i]=='u'){
            vowel++;
        }
    }
    printf("vowel occur %d times",vowel);
    
}