#include <stdio.h>
#include <stdlib.h>

int main() {
    char name[50];
    int age;
    float salary;

    printf("Enter your name: \n");
    scanf("%49s", name);

    printf("Enter your age: \n");
    scanf("%d", &age);

    printf("Enter your monthly salary: \n");
    scanf("%f", &salary);

    float annual_salary = 12 * salary;

    int tax_rate = 10;
    float tax;
    int bonus = 5000;

    if (annual_salary > 50000) {
        tax = (annual_salary * tax_rate) / 100;
    } else {
        tax_rate = 5;
        tax = (annual_salary * tax_rate) / 100;
    }

    float salary_after_tax = annual_salary - tax;

    if (age % 2 == 1) {
        bonus = 3000;
    }

    printf("Hello, %s\n", name);
    printf("Annual Salary: %.2f\n", annual_salary);
    printf("Tax rate: %d%%\n", tax_rate);
    printf("Salary after tax: %.2f\n", salary_after_tax);
    printf("Bonus: %d\n", bonus);

    return 0;
}
