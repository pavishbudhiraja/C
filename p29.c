#include <stdio.h>
//create a 2d array to store the table of 2 and 3  
void table(int arr[][10],int n,int m);
int main(){
    int arr[2][10];
    table(arr,2,3);
    return 0;
}
void table(int arr[][10],int n,int m){
    for(int i=0;i<=10;i++){
        printf("%d\t",i*n);
    }
    printf("\n");
    for (int  i = 0; i <= 10; i++)
    {
        printf("%d\t",i*m);
    }
    
}