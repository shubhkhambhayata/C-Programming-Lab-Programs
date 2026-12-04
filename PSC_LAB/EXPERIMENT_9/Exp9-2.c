// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Product products[100];
    int n, i, searchId, found = 0;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter product ID, name and price: ");
        scanf("%d %49s %f", &products[i].id,
              products[i].name, &products[i].price);
    }

    printf("Enter product ID to search: ");
    scanf("%d", &searchId);

    for (i = 0; i < n; i++) {
        if (products[i].id == searchId) {
            printf("Product name: %s\n", products[i].name);
            printf("Product price: %.2f\n", products[i].price);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Product not found\n");

    return 0;
}