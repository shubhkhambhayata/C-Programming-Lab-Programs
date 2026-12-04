// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int *findMaximum(int numbers[], int n) {
    int i;
    int *maximum = &numbers[0];

    for (i = 1; i < n; i++) {
        if (numbers[i] > *maximum)
            maximum = &numbers[i];
    }

    return maximum;
}

int main() {
    int numbers[100], n, i;
    int *maximum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the numbers:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &numbers[i]);

    maximum = findMaximum(numbers, n);

    printf("Maximum number = %d\n", *maximum);

    return 0;
}