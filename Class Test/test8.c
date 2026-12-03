#include <stdio.h>

int main()
{
    char account_number[50];
    double withdrawal_amount;

    printf("Enter account number: ");
    scanf("%49s", account_number);

    printf("Enter withdrawal amount: ");
    scanf("%lf", &withdrawal_amount);

    printf("\n--- Transaction Details ---\n");
    printf("Account Number: %s\n", account_number);
    printf("Withdrawal Amount: $%.2f\n", withdrawal_amount);

    return 0;
}
