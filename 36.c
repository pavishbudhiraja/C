#include <stdio.h>
struct student
{
    char name[100];
    int roll;
    float cgpa;
};
int main(){
    struct  student s1={"pavish",7218064,4};//we cn also easily define them by which they are easily accessible
    printf("roll is %d\n",s1.roll);
    
    struct  student *ptr=&s1; //pointer to structure
    printf("student roll is %d\n",(*ptr).roll);    
    //but this is a little bit  complex to understand  sp we can also use array format instead of this  
    printf("roll no is %d",ptr->roll);   

    return 0;
}