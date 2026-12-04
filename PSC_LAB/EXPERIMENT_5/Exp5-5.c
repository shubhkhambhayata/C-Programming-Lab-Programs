// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int numbers[100], n, i, position, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &numbers[i]);

    printf("Enter position for insertion: ");
    scanf("%d", &position);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    if (position < 1 || position > n + 1) {
        printf("Invalid position\n");
        return 0;
    }

    for (i = n; i >= position; i--)
        numbers[i] = numbers[i - 1];

    numbers[position - 1] = value;
    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++)
        printf("%d ", numbers[i]);

    printf("\n");
    return 0;
}