#include <stdio.h>
//thewre was not any need of using pointers here,we can also do this without pointers
void maximum(int *a, int *b);

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    maximum(&a, &b);

    return 0;
}
void maximum(int *a, int *b)
{
    if (*a > *b)
        printf("Maximum = %d", *a);
    else if (*b > *a)
        printf("Maximum = %d", *b);
    else
        printf("Both numbers are equal");
}