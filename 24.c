#include <stdio.h>
int main(){ 
    int marks[3];
    printf("enter marks of physics\n");
    scanf("%d",&marks[0]);
    printf("enter marks of chemistry\n");
    scanf("%d",&marks[1]);
    printf("enter marks of maths\n");
    scanf("%d",&marks[2]);   
    printf("phy=%d ,che=%d ,mat=%d\n",marks[0],marks[1],marks[2]);

    float price[3]={100.0,200.0,300.0};//we can also use it without putting value in square brackets
     printf("price of 1st thing is %d\n",marks[0]);
     printf("price of 2nd thing is %d\n",marks[1]);
     printf("price of 3rd thing is %d",marks[2]);
    return 0;
}