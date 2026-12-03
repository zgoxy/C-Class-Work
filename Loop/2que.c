#include <stdio.h>
int main()
{
    int n, m;
    // printf("Enter n and m :");
    scanf("%d %d", &n, &m);
    /*if (n > m)
    {
        int temp = n;
        n = m;
        n = temp;
    }*/
    for (int i = 1; i <= m; i++)
    {
        printf("%d\n", n * i);
        // printf("%d*%d=%d\n", n, i, n * i);
    }
}