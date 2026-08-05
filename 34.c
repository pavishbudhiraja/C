//chapter-9
#include <stdio.h>
#include <string.h> // we use thid operator just to usew 'strcpy' not for structure datatypes

//user defined
struct student //if we want to use multiple type of datatypes in a single use    //it is datatype
{
    //below are the properties of datatypes
    int roll;
    float cgpa;
    char name[100];
};

int main(){
    struct student s1; //to create structure type variable in int main
    s1.cgpa=9.2; // to intialise properties of datatypes we use '.(dot)' operator
    s1.roll=28260148;
    //s1.name="pavish" we cant use it direct as it is in the form of array
    strcpy(s1.name,"pavish");

    printf("student name is %s\n",s1.name);
    printf("student roll no is %d\n",s1.roll);
    printf("student cgpa is %f",s1.cgpa);
    return 0;
}