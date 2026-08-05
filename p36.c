//chapter-9
#include <stdio.h>
#include <string.h> 
struct student {
    int roll;
    float cgpa;
    char name[100];
};

int main(){
    
    struct student s1; 
    s1.cgpa=9.2; 
    s1.roll=28260148;
    strcpy(s1.name,"pavish");

    printf("student name is %s\n",s1.name);
    printf("student roll no is %d\n",s1.roll);
    printf("student cgpa is %f\n",s1.cgpa);

    struct student s2; 
    s2.cgpa=22,5; 
    s2.roll=283673;
    strcpy(s2.name,"gagan");

    printf("student name is %s\n",s2.name);
    printf("student roll no is %d\n",s2.roll);
    printf("student cgpa is %f\n",s2.cgpa);

    struct student s3; 
    s3.cgpa=2; 
    s3.roll=6873491;
    strcpy(s3.name,"feiwjn");

    printf("student name is %s\n",s3.name);
    printf("student roll no is %d\n",s3.roll);
    printf("student cgpa is %f",s3.cgpa);
    return 0;
}