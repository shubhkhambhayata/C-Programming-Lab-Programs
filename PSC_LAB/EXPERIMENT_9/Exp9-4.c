// MADE BY : SHUBH K KHAMBHAYATA 
// ROLL NO. : IT127
// DIVISION : F
// BATCH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

struct Item updateItem(struct Item item, float newPrice, int newQuantity) {
    item.price = newPrice;
    item.quantity = newQuantity;
    return item;
}

int main() {
    struct Item item;
    float newPrice;
    int newQuantity;

    printf("Enter item name, price and quantity: ");
    scanf("%49s %f %d", item.name, &item.price, &item.quantity);

    printf("Enter updated price and quantity: ");
    scanf("%f %d", &newPrice, &newQuantity);

    item = updateItem(item, newPrice, newQuantity);

    printf("\nUpdated item details:\n");
    printf("Name: %s\n", item.name);
    printf("Price: %.2f\n", item.price);
    printf("Quantity: %d\n", item.quantity);

    return 0;
}