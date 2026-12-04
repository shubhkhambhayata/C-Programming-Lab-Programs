// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Product products[100], temp;
    int n, i, j;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter product ID, name and price: ");
        scanf("%d %49s %f", &products[i].id,
              products[i].name, &products[i].price);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(products[j].name, products[j + 1].name) > 0) {
                temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }

    printf("\nProducts in alphabetical order:\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n",
               products[i].id, products[i].name, products[i].price);

    return 0;
}