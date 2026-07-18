#include <stdio.h>

int main() {
    int i, n, prime;

    printf("Enter value of n ");
    scanf("%d", &n);

    for (i = 2; i < n; i++) {
        prime = 1;

        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                prime = 0;
                break;
            }
        }

        if (prime == 1) {
            printf("%d\n", i);
        }
    }

    return 0;
}