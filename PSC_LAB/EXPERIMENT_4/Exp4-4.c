// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

int main() {
    int character;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text, then press Ctrl+D (Linux/macOS) or Ctrl+Z then Enter (Windows):\n");

    while ((character = getchar()) != EOF) {
        if (character == ' ')
            blanks++;
        else if (character == '\t')
            tabs++;
        else if (character == '\n')
            newlines++;
    }

    printf("Blanks = %d\n", blanks);
    printf("Tabs = %d\n", tabs);
    printf("Newlines = %d\n", newlines);

    return 0;
}