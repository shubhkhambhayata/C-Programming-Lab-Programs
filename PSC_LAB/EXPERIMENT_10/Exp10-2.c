// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

union AgeInfo {
    int age;
    struct Date birthDate;
};

struct Person {
    char name[50];
    int type;
    union AgeInfo info;
};

int main() {
    struct Person people[10];
    int i, currentYear;

    printf("Enter current year: ");
    scanf("%d", &currentYear);

    for (i = 0; i < 10; i++) {
        int age;

        printf("\nEnter name: ");
        scanf("%49s", people[i].name);

        printf("Enter age: ");
        scanf("%d", &age);

        if (age <= 18) {
            people[i].type = 1;

            printf("Enter birth date (dd mm yyyy): ");
            scanf("%d %d %d",
                  &people[i].info.birthDate.day,
                  &people[i].info.birthDate.month,
                  &people[i].info.birthDate.year);
        } else {
            people[i].type = 2;
            people[i].info.age = age;
        }
    }

    printf("\nPerson details:\n");

    for (i = 0; i < 10; i++) {
        printf("\nName: %s\n", people[i].name);

        if (people[i].type == 1) {
            printf("Birth date: %02d-%02d-%04d\n",
                   people[i].info.birthDate.day,
                   people[i].info.birthDate.month,
                   people[i].info.birthDate.year);
        } else if (people[i].info.age > 60) {
            printf("Old person\n");
        } else {
            int birthYear = currentYear - people[i].info.age;
            printf("Age: %d years\n", currentYear - birthYear);
        }
    }

    return 0;
}