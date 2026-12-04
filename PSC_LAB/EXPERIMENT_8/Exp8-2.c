// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int sumDigits(int number) {
    if (number < 0)
        number = -number;

    if (number == 0)
        return 0;

    return number % 10 + sumDigits(number / 10);
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Sum of digits = %d\n", sumDigits(number));

    return 0;
}