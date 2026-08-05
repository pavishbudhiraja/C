// chapter 10
#include <stdio.h>
int main(){
    FILE *fptr; // we can give any name to file
    //with this we can use  any file from our folder
    fptr=fopen("git.txt","r");
    /*  'r'=open to read      
                if file doesn't then it would save a null as file,same for 'rb' 
    'rb'= open to read in binary
    'w'=to write     
                if the file in 'w','wb' will not exist then it would first create a file then you can write your data
               'w','wb' first open file and then delete its all data then you can write your own data
    'wb'=open to write in binary
                if we want to open file with its content then add some data then we use append 
    'a'= open to append*/
    fclose(fptr);
    return 0;
}