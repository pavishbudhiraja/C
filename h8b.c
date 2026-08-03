#include <stdio.h>
#include <string.h>
int main(){
    char word[]="banana";
    int maxfreq=0;
    char maxchar;
    for (int i = 0; i <strlen(word) ; i++)
    {
        int count=1;
        for (int  j = i+1; j < strlen(word); j++)
        {
            if(word[i]==word[j]){
            count++; 
        }
        }
        if (count>maxfreq)
        {
            maxfreq=count;
            maxchar=word[i];
        }
        
    }
    printf("highest frequency chracter is %c\n",maxchar);
    printf("it frequency is %d",maxfreq);
    return 0;
}