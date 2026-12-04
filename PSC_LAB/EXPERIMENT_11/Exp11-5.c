// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int matrix[10][10];
    int n, i, j, symmetric = 1;
    int *p = &matrix[0][0];

    printf("Enter the order of the square matrix: ");
    scanf("%d", &n);

    printf("Enter the matrix elements:\n");
    for (i = 0; i < n * n; i++)
        scanf("%d", p + i);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (*(p + i * n + j) != *(p + j * n + i))
                symmetric = 0;
        }
    }

    if (symmetric)
        printf("The matrix is symmetric\n");
    else
        printf("The matrix is not symmetric\n");

    return 0;
}