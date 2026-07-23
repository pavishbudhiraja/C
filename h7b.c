#include <stdio.h>
int main(){
    int arr[20]={1,2,3,4,5,6,7,8,9,67,53,5,53,67,24,5,34,3464,7,56};
    int largest=arr[0];
    for (int i = 1; i < 20; i++)
    {
        if(arr[i]>largest){
            largest=arr[i];
        }
        
    }   
    printf("largest number is %d",largest); 
    return 0;
}