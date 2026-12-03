#include <stdio.h>
int main()
{
    char aword[50];
    printf("Enter your name :");
    // scanf("%2[^\n]", aword);
    fgets(aword, sizeof(aword), stdin);
    printf("Complete word is %s", aword);
}