// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], c[3][3];
    int i, j;
    int *p1 = &a[0][0];
    int *p2 = &b[0][0];
    int *p3 = &c[0][0];

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < 9; i++)
        scanf("%d", p1 + i);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < 9; i++)
        scanf("%d", p2 + i);

    for (i = 0; i < 9; i++)
        *(p3 + i) = *(p1 + i) + *(p2 + i);

    printf("Sum of the matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", *(p3 + i * 3 + j));
        printf("\n");
    }

    return 0;
}