#include <stdio.h>
int main()
{
    char name[100];
    int age;
    float percentage;

    printf("Enter student name : ");
    scanf("%[^\n]", &name);
    printf("Enter age : ");
    scanf("%d", &age);
    printf("Enter percentage : ");
    scanf("%f", &percentage);

    printf("     Student Information     \n");
    printf("Student name : %s\n", name);
    printf("Student age  : %d\n", age);
    printf("Percentage   : %f\n", percentage);
}