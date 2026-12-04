// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int n, i, minIndex = 0, maxIndex = 0, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int numbers[n];

    for (i = 0; i < n; i++) {
        printf("Enter number: ");
        scanf("%d", &numbers[i]);
    }

    for (i = 1; i < n; i++) {
        if (numbers[i] < numbers[minIndex])
            minIndex = i;
        if (numbers[i] > numbers[maxIndex])
            maxIndex = i;
    }

    printf("Minimum = %d\n", numbers[minIndex]);
    printf("Maximum = %d\n", numbers[maxIndex]);

    temp = numbers[minIndex];
    numbers[minIndex] = numbers[maxIndex];
    numbers[maxIndex] = temp;

    printf("Array after swapping minimum and maximum: ");
    for (i = 0; i < n; i++)
        printf("%d ", numbers[i]);

    printf("\n");
    return 0;
}