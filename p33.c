#include <stdio.h>
//write a function ,which takes a string and return sliced string from n to m
void sliced(char str[],int n,int m);
int main(){
    char word[]="helloworld";
    sliced(word,3,6);//it would printer 3rd to 6th chracter of hello  world
    return 0;
}
void sliced(char str[],int n,int m){
    char new[100];
    int j=0;
    for (int i = n; i <=m; i++,j++)
    {
        new[j] = str[i];
                }
                new[j]='\0';
                puts(new);

    
}