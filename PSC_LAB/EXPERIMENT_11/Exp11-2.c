#include <stdio.h>

void mystrcat(char *s, char *t) {
    while (*s != '\0')
        s++;

    while (*t != '\0') {
        *s = *t;
        s++;
        t++;
    }

    *s = '\0';
}

int main() {
    char s[200], t[100];

    printf("Enter the first string: ");
    scanf("%99s", s);

    printf("Enter the second string: ");
    scanf("%99s", t);

    mystrcat(s, t);

    printf("Combined string: %s\n", s);

    return 0;
}