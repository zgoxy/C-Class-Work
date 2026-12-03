#include <stdio.h>
int main()
{
    char name[100];
    float basic_salary, hra, da, gross_salary;

    printf("Enter employee name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter basic salary: ");
    scanf("%f", &basic_salary);
    printf("Enter HRA: ");
    scanf("%f", &hra);
    printf("Enter DA: ");
    scanf("%f", &da);

    gross_salary = basic_salary + hra + da;
    printf("\n---Employee Information---\n");
    printf("\nEmployee Name: %s", name);
    printf("Gross Salary: %.2f", gross_salary);
    return 0;
}