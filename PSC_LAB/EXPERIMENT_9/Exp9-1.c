// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks[3];
    float total;
};

int main() {
    struct Student students[10];
    int i, j, highest = 0;

    for (i = 0; i < 10; i++) {
        printf("Enter student ID and name: ");
        scanf("%d %49s", &students[i].id, students[i].name);

        students[i].total = 0;

        printf("Enter marks for three subjects: ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &students[i].marks[j]);
            students[i].total += students[i].marks[j];
        }

        if (students[i].total > students[highest].total)
            highest = i;
    }

    printf("\nID\tName\tMarks 1\tMarks 2\tMarks 3\tTotal\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t%s\t%.1f\t%.1f\t%.1f\t%.1f\n",
               students[i].id, students[i].name,
               students[i].marks[0], students[i].marks[1],
               students[i].marks[2], students[i].total);
    }

    printf("\nStudent with highest total:\n");
    printf("ID: %d\nName: %s\nTotal marks: %.1f\n",
           students[highest].id, students[highest].name,
           students[highest].total);

    return 0;
}