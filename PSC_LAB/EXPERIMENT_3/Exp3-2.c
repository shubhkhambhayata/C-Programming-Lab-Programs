// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number == 0)
        printf("The number is zero\n");
    else if (number > 0)
        printf("The number is positive\n");
    else
        printf("The number is negative\n");

    return 0;
}