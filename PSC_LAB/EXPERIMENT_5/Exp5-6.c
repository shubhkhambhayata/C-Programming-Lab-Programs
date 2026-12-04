// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int numbers[100], n, i, value, position = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &numbers[i]);

    printf("Enter element to delete: ");
    scanf("%d", &value);

    for (i = 0; i < n; i++) {
        if (numbers[i] == value) {
            position = i;
            break;
        }
    }

    if (position == -1) {
        printf("Element not found\n");
        return 0;
    }

    for (i = position; i < n - 1; i++)
        numbers[i] = numbers[i + 1];

    n--;

    printf("Array after deletion: ");
    for (i = 0; i < n; i++)
        printf("%d ", numbers[i]);

    printf("\n");
    return 0;
}