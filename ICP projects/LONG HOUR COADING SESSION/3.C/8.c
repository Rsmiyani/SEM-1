#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PRODUCTS 100

typedef struct {
    int product_id;
    char name[50];
    int quantity;
    float price;
} Product;

Product inventory[MAX_PRODUCTS];
int product_count = 0;

void add_product() {
    if (product_count >= MAX_PRODUCTS) {
        printf("Inventory is full. Cannot add more products.\n");
        return;
    }

    Product new_product;
    printf("Enter Product ID: ");
    scanf("%d", &new_product.product_id);
    printf("Enter Product Name: ");
    scanf(" %[^\n]", new_product.name);
    printf("Enter Quantity: ");
    scanf("%d", &new_product.quantity);
    printf("Enter Price per Unit: ");
    scanf("%f", &new_product.price);

    inventory[product_count] = new_product;
    product_count++;
    printf("Product added successfully.\n");
}

void update_product_quantity() {
    int product_id, quantity;
    printf("Enter Product ID to update: ");
    scanf("%d", &product_id);
    
    for (int i = 0; i < product_count; i++) {
        if (inventory[i].product_id == product_id) {
            printf("Enter quantity to add (can be negative to reduce): ");
            scanf("%d", &quantity);
            inventory[i].quantity += quantity;
            printf("Updated quantity for %s to %d.\n", inventory[i].name, inventory[i].quantity);
            return;
        }
    }
    printf("Product ID %d not found.\n", product_id);
}

void display_inventory() {
    float total_value = 0.0;
    printf("\nInventory:\n");
    printf("ID\tName\t\tQuantity\tPrice\tTotal Value\n");
    for (int i = 0; i < product_count; i++) {
        float total = inventory[i].quantity * inventory[i].price;
        total_value += total;
        printf("%d\t%s\t\t%d\t\t%.2f\t%.2f\n", 
               inventory[i].product_id, 
               inventory[i].name, 
               inventory[i].quantity, 
               inventory[i].price, 
               total);
    }
    printf("\nTotal value of inventory: %.2f\n", total_value);
}

void search_product() {
    int product_id;
    printf("Enter Product ID to search: ");
    scanf("%d", &product_id);
    
    for (int i = 0; i < product_count; i++) {
        if (inventory[i].product_id == product_id) {
            printf("Product found: ID: %d, Name: %s, Quantity: %d, Price: %.2f\n", 
                   inventory[i].product_id, 
                   inventory[i].name, 
                   inventory[i].quantity, 
                   inventory[i].price);
            return;
        }
    }
    printf("Product ID %d not found.\n", product_id);
}

int main() {
    int choice;

    while (1) {
        printf("\nInventory Management System\n");
        printf("1. Add Product\n");
        printf("2. Update Product Quantity\n");
        printf("3. Display Inventory\n");
        printf("4. Search Product by ID\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                add_product();
                break;
            case 2:
                update_product_quantity();
                break;
            case 3:
                display_inventory();
                break;
            case 4:
                search_product();
                break;
            case 5:
                printf("Exiting the program.\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}