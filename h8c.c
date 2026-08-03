#include <stdio.h>
int main(){
    char result[100], word[]="pavish budhiraja";
    int j=0;
    for(int i=0;word[i]!='\0';i++){
        if(word[i]!=' '){
            result[j]=word[i];
            j++;
        }
    }   
result[j]='\0';
printf("word without space is %s",result);
    return 0;
}