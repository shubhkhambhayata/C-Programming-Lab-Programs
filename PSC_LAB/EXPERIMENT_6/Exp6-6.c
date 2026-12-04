// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    char words[10][50], temp[50];
    int n, i, j, k;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter the strings:\n");
    for (i = 0; i < n; i++)
        scanf("%49s", words[i]);

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            k = 0;

            while (words[j][k] == words[j + 1][k] && words[j][k] != '\0')
                k++;

            if (words[j][k] > words[j + 1][k]) {
                k = 0;
                while (words[j][k] != '\0' || words[j + 1][k] != '\0') {
                    temp[k] = words[j][k];
                    words[j][k] = words[j + 1][k];
                    words[j + 1][k] = temp[k];
                    k++;
                }
                temp[k] = '\0';
            }
        }
    }

    printf("Strings in alphabetical order:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", words[i]);

    return 0;
}