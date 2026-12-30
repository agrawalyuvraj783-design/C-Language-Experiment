#include <stdio.h>

#define MAX_SIZE 10

int main(void)
{
    int values[MAX_SIZE * MAX_SIZE];
    int size;
    int i;
    int sum = 0;

    printf("Enter the number of rows/columns for a square array (1-%d): ", MAX_SIZE);
    scanf("%d", &size);

    if (size < 1 || size > MAX_SIZE)
    {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d elements, row by row:\n", size * size);
    for (i = 0; i < size * size; i++)
    {
        scanf("%d", &values[i]);
        sum += values[i];
    }

    printf("Sum of all elements: %d\n", sum);
    printf("Main diagonal elements: ");
    for (i = 0; i < size; i++)
        printf("%d ", values[i * size + i]);
    printf("\n");

    return 0;
}
