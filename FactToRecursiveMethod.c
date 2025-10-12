#include <stdio.h>

int factorial_recursive(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial_recursive(n - 1);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial (Recursive) of %d is: %d", num, factorial_recursive(num));
    return 0;
}