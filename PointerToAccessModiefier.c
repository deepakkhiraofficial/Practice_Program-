#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;   // Pointer declaration
    int i;

    // Assign the base address of array to pointer
    ptr = arr;

    printf("Original array elements:\n");
    for(i = 0; i < 5; i++) {
        printf("arr[%d] = %d\n", i, *(ptr + i));
    }

    // Modify array elements using pointer
    for(i = 0; i < 5; i++) {
        *(ptr + i) = *(ptr + i) + 5;  // Increment each element by 5
    }

    printf("\nModified array elements:\n");
    for(i = 0; i < 5; i++) {
        printf("arr[%d] = %d\n", i, *(ptr + i));
    }

    return 0;
}
