#include <stdio.h>
#include <string.h>// it is necessary to use this function for using "strlen","strcpy","strcat","strcmp"
int main(){
    char str[]="pavish budhiraja";
    printf("length is %d\n",strlen(str)/*string length*/);    //this function count length of chracter without '\0' in string

    char oldstr[]="oldstr";
    char newstr[]="newstr";
    strcpy/*string copy*/(newstr,oldstr); // it changes the value of both string
    puts(newstr);

    char firststr[]="hello ";
    char secstr[]="world";
    strcat/*string cancatenation*/(firststr,secstr); // it joins second string in first string
    /* we need to clarify first string size as larger otherwise it would automatically take its size as no of 
    digits entered and it would show error*/
    puts(firststr);

    char first[]="apple";
    char second[]="banana";
    printf("%d",strcmp/*string compare*/(first,second));/*it would compare both strings in terms of the asterisk value of chracter
    such that b would 'b' compare with a , if there would be same chracter then next charcter will be compared
    if first string is greater than second string then it would print 1
    if vice versa then it would print -1, if both words would be same then it would print 0*/
    return 0;
}