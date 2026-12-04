// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

union Book {
    long long isbn;
    char title[100];
    float price;
};

int main() {
    union Book book;

    printf("Enter ISBN number: ");
    scanf("%lld", &book.isbn);
    printf("ISBN: %lld\n", book.isbn);

    printf("Enter book title: ");
    scanf(" %99[^\n]", book.title);
    printf("Title: %s\n", book.title);

    printf("Enter book price: ");
    scanf("%f", &book.price);
    printf("Price: %.2f\n", book.price);

    return 0;
}