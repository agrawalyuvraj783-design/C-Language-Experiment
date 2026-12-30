#include <stdio.h>

int main(void)
{
    int number;
    int i;
    int isPrime = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 2)
        isPrime = 0;
    else
    {
        for (i = 2; i <= number / i; i++)
        {
            if (number % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("%d is prime.\n", number);
    else
        printf("%d is not prime.\n", number);

    return 0;
}
