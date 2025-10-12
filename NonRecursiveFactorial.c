#include <stdio.h>

int factorial_nonrecursive(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial (Non-Recursive) of %d is: %d", num, factorial_nonrecursive(num));
    return 0;
}
