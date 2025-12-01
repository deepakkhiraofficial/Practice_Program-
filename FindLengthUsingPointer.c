
#include <stdio.h>

int main() {
    char str[100];   // String declaration
    char *ptr;       // Pointer to character
    int length = 0;

    printf("Enter a string: ");
    gets(str);  // (Note: Use fgets in modern compilers for safety)

    ptr = str;  // Assign base address of string to pointer

    // Traverse the string using pointer
    while (*ptr != '\0') {
        length++;
        ptr++;   // Move pointer to next character
    }

    printf("Length of the string: %d\n", length);

    return 0;
}
