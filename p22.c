#include <stdio.h>
//to calculate marks of student from science, maths , sanskrit
float percentage(int sc,int ma,int san);  
int main(){
    printf("percentage is %f",percentage(60,90,55));
    return 0;
}
float percentage(int sc, int ma, int san){
    float per=(sc+ma+san)/3.;
    return per;
}