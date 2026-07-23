#include <stdio.h>
//multidimensional array 
int main(){
    int marks[2][3];
     marks[0][0]=43;
     marks[0][1]=23;
     marks[0][2]=45;

     marks[1][0]=87;
     marks[1][1]=53;
     marks[1][2]=98;
     printf("%d\n",marks[0][0]);

     int even[]={2,4,6,8,10};
     printf("%d\n",*(even+1));//it will print 2nd value in array
     printf("%d",*(even+2));
     printf("%d",*(even+5));//it would print 0 as there are only 5 elements in 'even' array 
    return 0;
}