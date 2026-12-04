// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    double first, second;
    char operator;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &first, &second);

    switch (operator) {
        case '+':
            printf("Result = %.2lf\n", first + second);
            break;
        case '-':
            printf("Result = %.2lf\n", first - second);
            break;
        case '*':
            printf("Result = %.2lf\n", first * second);
            break;
        case '/':
            if (second != 0)
                printf("Result = %.2lf\n", first / second);
            else
                printf("Cannot divide by zero\n");
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}