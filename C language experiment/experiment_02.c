#include <stdio.h>

int main(void)
{
    float celsius;
    float fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = ((float)9 / (float)5) * celsius + 32;

    printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}
