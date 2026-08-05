#include <stdio.h>
typedef struct student
{
    char name[100];
    int roll;
    float cgpa;
};

void printinfo(struct student s1);//function to structure
int main(){
    struct  student s2 ={"pavish",7218064,4};
    printinfo(s2);

    return 0;
}
void printinfo(struct student s1){
    printf("roll is %d\n",s1.roll);
    printf("name is %s\n",s1.name);
    printf("cgpa is %f\n",s1.cgpa);
} 
