// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    char first[100], second[100];
    int i = 0, same = 1;

    printf("Enter first string: ");
    scanf("%99s", first);

    printf("Enter second string: ");
    scanf("%99s", second);

    while (first[i] != '\0' || second[i] != '\0') {
        if (first[i] != second[i]) {
            same = 0;
            break;
        }
        i++;
    }

    if (same)
        printf("Given strings are same\n");
    else
        printf("Given strings are not same\n");

    return 0;
}