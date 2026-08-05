#include <stdio.h>
#include <string.h>//used for 'strcpy' not for typedef
   typedef struct computerengineeringstudent{ //if we are to use the short name(alias{pet name}) of structure then we  use typedef
        int roll;
        float cgpa;
        char name[100];
    }ces;
    int main(){
         ces ECE[100]; //arrays in structures
        //with this me can print the data of 100 students
                ECE[0].roll=4321;
                ECE[0].cgpa=2.4;
                strcpy(ECE[0].name,"pavish");
                printf("name=%s",ECE[0].name);
    return 0;
}