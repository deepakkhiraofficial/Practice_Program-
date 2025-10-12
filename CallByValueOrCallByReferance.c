#include <stdio.h>

// Function using Call by Value
void callByValue(int x) {
    x = x + 10;
    printf("Inside callByValue function: x = %d\n", x);
}

// Function using Call by Reference
void callByReference(int *x) {
    *x = *x + 10;
    printf("Inside callByReference function: x = %d\n", *x);
}

int main() {
    int a = 5, b = 5;

    printf("Before callByValue: a = %d\n", a);
    callByValue(a);
    printf("After callByValue: a = %d\n\n", a);

    printf("Before callByReference: b = %d\n", b);
    callByReference(&b);
    printf("After callByReference: b = %d\n", b);

    return 0;
}
