//25K3104
#include <stdio.h>

void addBook(int isbns[], char titles[][50], float prices[], int quantities[], int *count) {
    int isbn, i, exists = 0;
    if (*count >= 100) {
        printf("Inventory full\n");
        return;
    }

    printf("Enter ISBN: ");
    scanf("%d", &isbn);

    for (i = 0; i < *count; i++) {
        if (isbns[i] == isbn)
            exists = 1;
    }

    if (exists == 1) {
        printf("Duplicate ISBN not allowed\n");
        return;
    }

    isbns[*count] = isbn;

    printf("Enter Title (no spaces): ");
    scanf("%s", titles[*count]);

    printf("Enter Price: ");
    scanf("%f", &prices[*count]);

    printf("Enter Quantity: ");
    scanf("%d", &quantities[*count]);

    *count = *count + 1;
}

void processSale(int isbns[], int quantities[], int count) {
    int isbn, qty, i, found = 0;
    printf("Enter ISBN to sell: ");
    scanf("%d", &isbn);
    for (i = 0; i < count; i++) {
        if (isbns[i] == isbn) {
            found = 1;
            printf("Enter number of copies sold: ");
            scanf("%d", &qty);
            if (quantities[i] >= qty)
                quantities[i] = quantities[i] - qty;
            else
                printf("Out of stock\n");
        }
    }
    if (found == 0)
        printf("Book not found\n");
}

void lowStockReport(int isbns[], char titles[][50], float prices[], int quantities[], int count) {
    int i;
    printf("\nLow Stock Books:\n");
    for (i = 0; i < count; i++) {
        if (quantities[i] < 5)
            printf("%d %s %.2f %d\n", isbns[i], titles[i], prices[i], quantities[i]);
    }
}

int main() {
    int isbns[100], quantities[100];
    char titles[100][50];
    float prices[100];
    int count = 0, choice = 0;

    while (1) {
        printf("\n1. Add New Book\n2. Process Sale\n3. Low Stock Report\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            addBook(isbns, titles, prices, quantities, &count);
        else if (choice == 2)
            processSale(isbns, quantities, count);
        else if (choice == 3)
            lowStockReport(isbns, titles, prices, quantities, count);
        else if (choice == 4)
            break;
        else
            printf("Invalid choice\n");
    }

    return 0;
}

