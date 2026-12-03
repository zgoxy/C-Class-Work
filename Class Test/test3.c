#include <stdio.h>
int main()
{
    char product[100];
    int quantity;
    float price, total;

    printf("Product name : ");
    scanf("%[^\n]", &product);
    printf("Product Quantity : ");
    scanf("%d", &quantity);
    printf("Product Price : ");
    scanf("%f", &price);

    total = quantity * price;
    printf("\nTotal Bill For %s: %.2f", product, total);
    return 0;
}