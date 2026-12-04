// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>
#include <string.h>

void copyLastThree(char first[], char second[]) {
    int firstLength = strlen(first);
    int secondLength = strlen(second);
    int start = secondLength > 3 ? secondLength - 3 : 0;
    int i;

    for (i = start; i < secondLength; i++)
        first[firstLength++] = second[i];

    first[firstLength] = '\0';
}

int main() {
    char first[200], second[100];

    printf("Enter the first string: ");
    scanf("%99s", first);

    printf("Enter the second string: ");
    scanf("%99s", second);

    copyLastThree(first, second);

    printf("Updated first string: %s\n", first);

    return 0;
}