#include <stdio.h>

int main() {
    int num1, num2;   // Variables to store input numbers

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("\n--- Arithmetic Operations ---\n");

    // Addition
    printf("Addition (+): %d + %d = %d\n", num1, num2, num1 + num2);

    // Subtraction
    printf("Subtraction (-): %d - %d = %d\n", num1, num2, num1 - num2);

    // Multiplication
    printf("Multiplication (*): %d * %d = %d\n", num1, num2, num1 * num2);

    // Division with zero check
    if (num2 != 0) {
        printf("Division (/): %d / %d = %.2f\n", num1, num2, (float)num1 / num2);
    } else {
        printf("Division (/): Error! Division by zero is not allowed.\n");
    }

    // Modulus with zero check
    if (num2 != 0) {
        printf("Modulus (%%): %d %% %d = %d\n", num1, num2, num1 % num2);
    } else {
        printf("Modulus (%%): Error! Division by zero is not allowed.\n");
    }

    return 0;
}
