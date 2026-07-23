#include <stdio.h>
//arrays as function argument
void printnumbers(int arr[],int n); //we can also use pointer(*arr) in place of arrays('arr[]') for this type of program
int main(){
    int arr[]={1,2,3,4,5,6};
    printnumbers(arr,6);
    return 0;
}
void printnumbers(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]); //  '\t' is used to give space of 1 tab
    }
}