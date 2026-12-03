#include <stdio.h>
int main()
{
   // int a = 3;
   // int b = 5;
    int a,b;
    scanf("%d %d",&a,&b);

    printf("%d | %d = %d\n", a, b, a | b);
    printf("%d ^ %d = %d\n", a, b, a ^ b);
    printf("%d & %d = %d\n", a, b, a & b);
    printf("%d << %d = %d\n",a,b,a<<b);
    printf("%d >> %d = %d\n",a,b,a>>b);
}