// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    struct Student students[100];
    struct Student *p = students;
    int n, i, highest = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter student name, ID and percentage: ");
        scanf("%49s %d %f",
              (p + i)->name,
              &(p + i)->id,
              &(p + i)->percentage);

        if ((p + i)->percentage > (p + highest)->percentage)
            highest = i;
    }

    printf("\nStudent with the highest percentage:\n");
    printf("Name: %s\n", (p + highest)->name);
    printf("ID: %d\n", (p + highest)->id);
    printf("Percentage: %.2f\n", (p + highest)->percentage);

    return 0;
}