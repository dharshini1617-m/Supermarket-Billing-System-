#include <stdio.h>

struct item
{
    int id;
    char name[30];
    int quantity;
    float price;
    float total;
};

int main()
{
    struct item s[50];
    int n, i;
    float grandTotal = 0;

    FILE *fp;

    printf("===== SUPERMARKET BILLING SYSTEM =====\n");

    printf("Enter number of items: ");
    scanf("%d", &n);

    if (n <= 0 || n > 50)
    {
        printf("Invalid number of items");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter item ID: ");
        scanf("%d", &s[i].id);

        printf("Enter item name: ");
        scanf("%29s", s[i].name);

        printf("Enter quantity: ");
        scanf("%d", &s[i].quantity);

        printf("Enter price: ");
        scanf("%f", &s[i].price);

        s[i].total = s[i].quantity * s[i].price;

        grandTotal = grandTotal + s[i].total;
    }

    printf("\n===== SUPERMARKET BILL =====\n");

    printf("\nID\tName\tQty\tPrice\tTotal\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\t%s\t%d\t%.2f\t%.2f\n",
        s[i].id,
        s[i].name,
        s[i].quantity,
        s[i].price,
        s[i].total);
    }

    printf("\nGrand Total = Rs. %.2f", grandTotal);

    // Open file for writing
    fp = fopen("bill.txt", "w");

    if (fp == NULL)
    {
        printf("\nFile cannot be opened");
        return 1;
    }

    fprintf(fp, "===== SUPERMARKET BILL =====\n");

    fprintf(fp, "\nID\tName\tQty\tPrice\tTotal\n");

    for (i = 0; i < n; i++)
    {
        fprintf(fp, "%d\t%s\t%d\t%.2f\t%.2f\n",
        s[i].id,
        s[i].name,
        s[i].quantity,
        s[i].price,
        s[i].total);
    }

    fprintf(fp, "\nGrand Total = Rs. %.2f", grandTotal);

    fclose(fp);

    printf("\n\nBill saved successfully in bill.txt");

    return 0;
}
