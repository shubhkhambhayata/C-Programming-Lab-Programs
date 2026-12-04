// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

double calculateAmount(double principal, double rate, int periods) {
    int i;
    double total = principal;

    for (i = 0; i < periods; i++)
        total = total * (1 + rate);

    return total;
}

int main() {
    double principal, rate, total;
    int periods;

    printf("Enter principal amount: ");
    scanf("%lf", &principal);

    printf("Enter rate as a decimal: ");
    scanf("%lf", &rate);

    printf("Enter number of periods: ");
    scanf("%d", &periods);

    total = calculateAmount(principal, rate, periods);

    printf("Total amount = %.2lf\n", total);

    return 0;
}