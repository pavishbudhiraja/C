#include <stdio.h>
//write a function to reverse an array
int reverse(int arr[],int n);
int main(){
   int  arr[]={1,2,3,4,5,6,9};
   reverse(arr , 7);
   for(int i=0;i<7;i++){
    printf("%d\n",arr[i]);
   }
    return 0;
}
int reverse(int arr[],int n){
    for(int i=0;i<n/2;i++){
         int firstval=arr[i];
         int secvalue=arr[n-i-1];
         arr[i]=secvalue;
         arr[n-i-1]=firstval;
    }         
}