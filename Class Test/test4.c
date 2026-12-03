#include <stdio.h>
int main()
{
    float celcius, fahrenhiet;

    printf("Enter temp in celcius : ");
    scanf("%f", &celcius);

    fahrenhiet = (celcius * 9 / 5) + 32;
    printf("%.2f'C is equal to %.2f'F\n", celcius, fahrenhiet);
    return 0;
}