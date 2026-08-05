#include <stdio.h>

int main() {
    FILE *fptr;

    fptr = fopen("prac.6.txt", "w");
    fprintf(fptr, "Name\tCourse\tMarks\tCGPA\n");

    fprintf(fptr, "Aman\tCSE\t92\t9.1\n");
    fprintf(fptr, "Riya\tECE\t88\t8.7\n");
    fprintf(fptr, "Karan\tME\t81\t8.2\n");
    fprintf(fptr, "Neha\tIT\t95\t9.5\n");
    fprintf(fptr, "Rahul\tCSE\t86\t8.6\n");

    fclose(fptr);

    return 0;
}