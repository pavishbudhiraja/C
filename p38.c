#include <stdio.h>
//create a structure to store 2 vectors and then make a function to return sum of 2 vectors(x vector add on x ve tor and same for Y)
struct  vector
{
    int x ;
    int y;
};
void calcum(struct vector v1,struct vector v2,struct vector sum);     
int main(){
    struct  vector v1={5,10};
    struct  vector v2={2,9};  
    struct vector sum={0};//if we dont fill other values compiler will take it as 0
    
    calcum(v1,v2,sum);
    return 0;
}
void calcum(struct vector v1,struct vector v2,struct  vector sum){
    sum.x=v1.x +v2.x;
    sum.y=v1.y+v2.y;
    printf("X vector is  %d",sum.x);
    printf("Y vector is %d",sum.y);
}