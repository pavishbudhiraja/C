//make a program to get and save student information
#include <stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("prac3.txt","w");
    char name[100];
    int age;
    float cgpa;
    printf("enter your name\n");
    scanf("%s",&name);
    printf("enter your age\n");
    scanf("%d",&age);
    printf("enter your cgpa\n");
    scanf("%f",&cgpa);

    fprintf(fptr,"student name is %s\n",name);
    fprintf(fptr,"student age is %d\n",age);
    fprintf(fptr,"student cgpa is %f",cgpa);
    return 0;
}