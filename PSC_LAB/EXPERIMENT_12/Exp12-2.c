// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    FILE *file;
    int n, number, i, count = 0;
    long long sum = 0;

    printf("How many numbers? ");
    scanf("%d", &n);

    file = fopen("numbers.txt", "w");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    printf("Enter the numbers:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &number);
        fprintf(file, "%d\n", number);
    }

    fclose(file);

    file = fopen("numbers.txt", "r");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    while (fscanf(file, "%d", &number) == 1) {
        sum += number;
        count++;
    }

    fclose(file);

    if (count > 0)
        printf("Average = %.2f\n", (double)sum / count);
    else
        printf("No numbers were entered\n");

    return 0;
}