#include <stdio.h>
//we can only insert array only if array has extra free space
int main(){
    int arr[10]={1,2,3,4,5,6,7,8};
    int value, size=7;
    size++;
    printf("enetr the value to be added\n");
    scanf("%d",&value);
    arr[size]=value;
    /*we can also do it directly
    arr[8]=value;*/
    for (int i = 0; i <= size; i++)
    {
        printf("%d\t",arr[i]);
    }
    
    return 0;
}