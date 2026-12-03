#include <stdio.h>

int main()
{
    char product_name[100];
    double original_price;
    double discount_percentage;
    double discount_amount;
    double final_price;

    printf("Enter product name: ");
    scanf(" %[^\n]s", product_name);

    printf("Enter original price: ");
    scanf("%lf", &original_price);

    printf("Enter discount percentage: ");
    scanf("%lf", &discount_percentage);

    discount_amount = (original_price * discount_percentage) / 100.0;
    final_price = original_price - discount_amount;

    printf("\n--- Product Receipt ---\n");
    printf("Product Name: %s\n", product_name);
    printf("Discount Amount: $%.2f\n", discount_amount);
    printf("Final Price: $%.2f\n", final_price);

    return 0;
}
