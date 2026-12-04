#include <stdio.h>

int main() {
    int number, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative number: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Factorial is not defined for negative numbers\n");
    } else {
        for (i = 1; i <= number; i++)
            factorial *= i;

        printf("Factorial = %llu\n", factorial);
    }

    return 0;
}