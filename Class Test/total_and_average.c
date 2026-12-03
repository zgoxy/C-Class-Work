#include <stdio.h>
int main()
{
    float english, mathematics, cs;
    float total, average;
    printf("Marks of english ");
    scanf("%f", &english);
    printf("Marks of mathematics ");
    scanf("%f", &mathematics);
    printf("Marks of cs ");
    scanf("%f", &cs);
    total = english + mathematics + cs;
    average = total / 3.0;
    printf("Total marks : %f \n Average : %f", total, average);
}