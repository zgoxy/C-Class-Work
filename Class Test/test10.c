#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    char course[100];
    int roll_number;
    int age;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter roll number: ");
    scanf("%d", &roll_number);

    printf("Enter age: ");
    scanf("%d", &age);

    while (getchar() != '\n')
        ;

    printf("Enter course: ");
    fgets(course, sizeof(course), stdin);
    course[strcspn(course, "\n")] = '\0';

    printf("          REGISTRATION SUMMARY          \n");

    printf("Full Name   : %s\n", name);
    printf("Roll Number : %d\n", roll_number);
    printf("Age         : %d\n", age);
    printf("Course      : %s\n", course);
    printf("========================================\n");

    return 0;
}