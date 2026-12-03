#include <stdio.h>
struct student
{
    int rollno;
    char name[50];
};
int main()
{
    struct student s1;
    printf("Enter student roll no. : ");
    scanf("%d", &s1.rollno);
    while (getchar() != '\n')
        ;
    printf("Enter student name : ");
    fgets(s1.name, sizeof(s1.name), stdin);
    printf("\nStudent name is %sStudent roll no. is %d", s1.name, s1.rollno);
    return 0;
}
