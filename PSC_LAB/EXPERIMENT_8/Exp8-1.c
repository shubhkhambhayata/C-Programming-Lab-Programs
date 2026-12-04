// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

long long power(int x, int y) {
    if (y == 0)
        return 1;

    return x * power(x, y - 1);
}

int main() {
    int x, y;

    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &y);

    if (y < 0) {
        printf("Enter a non-negative exponent\n");
    } else {
        printf("Result = %lld\n", power(x, y));
    }

    return 0;
}