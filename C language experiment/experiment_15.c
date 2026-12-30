#include <stdio.h>

struct Employee
{
    int id;
    char name[100];
    float salary;
};

int main(void)
{
    FILE *file;
    struct Employee employee;
    int count;
    int i;
    int recordsRead;

    printf("How many employees? ");
    scanf("%d", &count);

    if (count < 1)
    {
        printf("The number of employees must be positive.\n");
        return 1;
    }

    file = fopen("employees.txt", "w");
    if (file == NULL)
    {
        printf("Could not open the file for writing.\n");
        return 1;
    }

    for (i = 0; i < count; i++)
    {
        printf("\nEmployee %d ID: ", i + 1);
        scanf("%d", &employee.id);
        printf("Employee name: ");
        scanf(" %99[^\n]", employee.name);
        printf("Employee salary: ");
        scanf("%f", &employee.salary);

        fprintf(file, "%d\n%s\n%.2f\n", employee.id, employee.name, employee.salary);
    }

    fclose(file);

    file = fopen("employees.txt", "r");
    if (file == NULL)
    {
        printf("Could not open the file for reading.\n");
        return 1;
    }

    printf("\nEmployee records read from file\n");
    recordsRead = 0;
    while (fscanf(file, "%d\n%99[^\n]\n%f\n", &employee.id,
                  employee.name, &employee.salary) == 3)
    {
        printf("\nID: %d\n", employee.id);
        printf("Name: %s\n", employee.name);
        printf("Salary: %.2f\n", employee.salary);
        recordsRead++;
    }

    fclose(file);
    if (recordsRead != count)
        printf("Warning: Not all employee records could be read.\n");

    return 0;
}
