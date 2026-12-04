// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int first, second;

    printf("Enter two integers: ");
    scanf("%d %d", &first, &second);

    swap(&first, &second);

    printf("After swapping: %d %d\n", first, second);

    return 0;
}