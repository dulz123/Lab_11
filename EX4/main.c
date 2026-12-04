#include <stdio.h>

enum { EMPLOYEE_COUNT = 5 };

typedef struct {
    char name[100];
    int id;
    double salary;
} employee_t;

void printHighestSalary(const employee_t employees[], int count)
{
    int highest = 0;
    for (int i = 1; i < count; i++) {
        if (employees[i].salary > employees[highest].salary) {
            highest = i;
        }
    }
    printf("Highest Salary: %s, ID: %d, Salary: %g\n",
           employees[highest].name, employees[highest].id,
           employees[highest].salary);
}

int main(void)
{
    employee_t employees[EMPLOYEE_COUNT];
    for (int i = 0; i < EMPLOYEE_COUNT; i++) {
        if (scanf(" %99[^\n] %d %lf", employees[i].name,
                  &employees[i].id, &employees[i].salary) != 3) {
            return 1;
        }
    }
    printHighestSalary(employees, EMPLOYEE_COUNT);
}
