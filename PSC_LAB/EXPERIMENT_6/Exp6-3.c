// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    char text[100], pattern[100];
    int i, j, found = 0;

    printf("Enter the main string: ");
    scanf("%99s", text);

    printf("Enter the pattern: ");
    scanf("%99s", pattern);

    for (i = 0; text[i] != '\0'; i++) {
        for (j = 0; pattern[j] != '\0' && text[i + j] == pattern[j]; j++)
            ;

        if (pattern[j] == '\0') {
            printf("Pattern found at position %d\n", i);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Pattern not found\n");

    return 0;
}