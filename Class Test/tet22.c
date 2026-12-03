#include <stdio.h>

int main()
{
    int status, result;
    const int SIZE_OF_INT = 4;
    scanf("%d", &status);
    status = status | (1 << 2);
    status = status & ~(1 << 4);
    status = status & ~(1 << 1);
    result = status + SIZE_OF_INT * 3 - status / 2;
    result++;
    printf("%d\n", result);

    return 0;
}