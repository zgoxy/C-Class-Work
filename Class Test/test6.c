#include <stdio.h>

int main()
{
    char gender;

    printf("Enter your gender (M/F): ");

    gender = getchar();

    printf("You entered: ");
    putchar(gender);
    printf("\n");

    return 0;
}
