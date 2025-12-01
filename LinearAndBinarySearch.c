#include <stdio.h>

// Function for Linear Search
int linearSearch(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key)
            return i;  // Element found at index i
    }
    return -1;  // Not found
}

// Function for Binary Search
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;

    while(low <= high) {
        mid = (low + high) / 2;

        if(arr[mid] == key)
            return mid;  // Element found
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;  // Not found
}

int main() {
    int arr[100], n, key, i, choice, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements (for binary search, enter in sorted order):\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    printf("\nChoose search method:\n");
    printf("1. Linear Search\n");
    printf("2. Binary Search\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        result = linearSearch(arr, n, key);
        if(result == -1)
            printf("\nElement not found (Linear Search)\n");
        else
            printf("\nElement found at position %d (Linear Search)\n", result + 1);
    }
    else if(choice == 2) {
        result = binarySearch(arr, n, key);
        if(result == -1)
            printf("\nElement not found (Binary Search)\n");
        else
            printf("\nElement found at position %d (Binary Search)\n", result + 1);
    }
    else {
        printf("\nInvalid choice!\n");
    }

    return 0;
}