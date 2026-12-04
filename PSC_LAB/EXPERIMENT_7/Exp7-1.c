#include <stdio.h>

void printLine() {
    int i;

    for (i = 0; i < 81; i++)
        printf("=");

    printf("\n");
}

int main() {
    printLine();
    return 0;
}