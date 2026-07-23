#include <stdio.h>
int main(){
    int arr[31]={1,2,3,4,2,3,2,4,5,3,5,6,6,7,8,5,8,5,8,5,8,6,8,9,7,0,0,0,7,5,8};
    //instead of writting 31 we can also use 
    //int num=sizeof(arr);     it calculate size automatically and then use 'num' in place of 31
    printf("enter a number which you has to find how many times it occured");
    int n;
    scanf("%d",&n);
   int count=0;
   for (int i = 0; i <31; i++)
   {
    if(arr[i]==n){
        count++;
    }
   }
       printf("this number appeared %d times in array",count);
    return 0;
}