// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

void calculateAmount(double principal, double rate, int periods) {
    int i;
    double total = principal;

    for (i = 0; i < periods; i++)
        total = total * (1 + rate);

    printf("Total amount = %.2lf\n", total);
}

int main() {
    double principal, rate;
    int periods;

    printf("Enter principal amount: ");
    scanf("%lf", &principal);

    printf("Enter rate as a decimal: ");
    scanf("%lf", &rate);

    printf("Enter number of periods: ");
    scanf("%d", &periods);

    calculateAmount(principal, rate, periods);

    return 0;
}