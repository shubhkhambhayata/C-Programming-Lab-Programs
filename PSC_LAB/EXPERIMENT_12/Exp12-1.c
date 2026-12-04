#include <stdio.h>

int main() {
    FILE *file;
    char text[500];
    int character;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    file = fopen("text.txt", "w");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    fputs(text, file);
    fclose(file);

    file = fopen("text.txt", "r");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    printf("File contents:\n");
    while ((character = fgetc(file)) != EOF)
        putchar(character);

    fclose(file);

    return 0;
}