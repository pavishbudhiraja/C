#include <stdio.h>
//to convert celsius into farehinet {f=(c*9/5)+32}     9/5=1.8
float temp(float celsius);
int main(){
    printf("farhenite is %f",temp(32));
    return 0;
}
float temp(float celsius){
   //float far=celsius*1.8+32.0;
   float far =celsius*(9.0/5.0)+32;  // if we take it as 9/5 then we know integer by integer gives integer gives intger so it would treat itr as 1
    return far;
}
