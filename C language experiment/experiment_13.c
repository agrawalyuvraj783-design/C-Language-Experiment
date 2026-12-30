#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *numbers;
    int *largerNumbers;
    int count;
    int i;
    double sum = 0.0;

    printf("How many integers do you want to enter? ");
    scanf("%d", &count);

    if (count < 1)
    {
        printf("The number of integers must be positive.\n");
        return 1;
    }

    numbers = (int *)malloc((size_t)count * sizeof(int));
    if (numbers == NULL)
    {
        printf("Could not allocate memory.\n");
        return 1;
    }

    for (i = 0; i < count; i++)
    {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    printf("Average: %.2f\n", sum / count);

    largerNumbers = (int *)realloc(numbers, (size_t)(count + 5) * sizeof(int));
    if (largerNumbers == NULL)
    {
        printf("Could not grow the memory block.\n");
        free(numbers);
        return 1;
    }
    numbers = largerNumbers;

    printf("Enter 5 more integers:\n");
    for (i = count; i < count + 5; i++)
    {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("All integers: ");
    for (i = 0; i < count + 5; i++)
        printf("%d ", numbers[i]);
    printf("\n");

    free(numbers);
    return 0;
}
