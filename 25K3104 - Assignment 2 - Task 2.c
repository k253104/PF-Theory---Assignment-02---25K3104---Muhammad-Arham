//25K3104
#include <stdio.h>

void customerInfo(char name[], char cnic[]) {
    printf("Enter customer name (no spaces): ");
    scanf("%s", name);
    printf("Enter CNIC: ");
    scanf("%s", cnic);
}

void displayInventory(int code[], int stock[], int price[], int size) {
    int i;
    printf("Code\tStock\tPrice\n");
    for (i = 0; i < size; i++)
        printf("%d\t%d\t%d\n", code[i], stock[i], price[i]);
}

void addToCart(int code[], int stock[], int price[], int cartCode[], int cartQty[], int *cartCount, int size) {
    int c, q, i, found = 0;
    printf("Enter product code: ");
    scanf("%d", &c);
    for (i = 0; i < size; i++) {
        if (code[i] == c) {
            found = 1;
            printf("Enter quantity: ");
            scanf("%d", &q);
            if (stock[i] >= q) {
                cartCode[*cartCount] = c;
                cartQty[*cartCount] = q;
                *cartCount = *cartCount + 1;
                stock[i] = stock[i] - q;
            } else
                printf("Not enough stock\n");
        }
    }
    if (found == 0)
        printf("Invalid code\n");
}

float totalBill(int code[], int price[], int cartCode[], int cartQty[], int cartCount, int size) {
    int i, j;
    float total = 0;
    for (i = 0; i < cartCount; i++) {
        for (j = 0; j < size; j++) {
            if (cartCode[i] == code[j])
                total = total + (price[j] * cartQty[i]);
        }
    }
    return total;
}

int main() {
    int code[4] = {1, 2, 3, 4};
    int stock[4] = {50, 10, 20, 8};
    int price[4] = {100, 200, 300, 150};
    int cartCode[50], cartQty[50], cartCount = 0;
    char name[50], cnic[20];
    int choice;
    float bill = 0, discount = 0;
    char promo[20];

    while (1) {
        printf("\n1. Customer Info\n2. Display Inventory\n3. Add Item to Cart\n4. Display Total Bill\n5. Show Invoice\n6. Exit\n");
        scanf("%d", &choice);

        if (choice == 1)
            customerInfo(name, cnic);
        else if (choice == 2)
            displayInventory(code, stock, price, 4);
        else if (choice == 3)
            addToCart(code, stock, price, cartCode, cartQty, &cartCount, 4);
        else if (choice == 4) {
            bill = totalBill(code, price, cartCode, cartQty, cartCount, 4);
            printf("Total Bill: %.2f\n", bill);
        }
        else if (choice == 5) {
            printf("Enter promocode (no spaces): ");
            scanf("%s", promo);

            if (promo[0]=='E' && promo[1]=='i' && promo[2]=='d' && promo[3]=='2' && promo[4]=='0' && promo[5]=='2' && promo[6]=='5' && promo[7]=='\0') {
                discount = bill * 0.25;
                bill = bill - discount;
                printf("25%% discount applied\n");
            }

            printf("\nCustomer: %s\nCNIC: %s\nFinal Bill: %.2f\n", name, cnic, bill);
        }
        else if (choice == 6)
            break;
        else
            printf("Invalid\n");
    }

    return 0;
}

