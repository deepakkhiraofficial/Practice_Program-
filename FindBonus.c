#include <stdio.h>

int main() {
    float salary, bonus;

    printf("Enter employee salary: ");
    scanf("%f", &salary);

    if (salary < 10000) {
        bonus = 500;
    }
    else if (salary >= 10000 && salary < 25000) {
        bonus = 1000;
    }
    else {
        bonus = 1500;
    }

    printf("Employee Salary: %.2f\n", salary);
    printf("Bonus Amount: %.2f\n", bonus);

    return 0;
}
