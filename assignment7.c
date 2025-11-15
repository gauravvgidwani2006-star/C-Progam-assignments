#include <stdio.h>

// Function using pointer
void multiplyUsingPointer(int *a, int *b, int *result) {
    *result = (*a) * (*b);
}

// Function using array
void multiplyUsingArray(int arr[], int size) {
    int product = 1;
    for(int i = 0; i < size; i++) {
        product *= arr[i];
    }
    printf("Multiplication using array: %d\n", product);
}

int main() {
    int num1, num2, result;
    int arr[3];

    // Input for pointer-based multiplication
    printf("Enter two numbers for pointer-based multiplication:\n");
    scanf("%d%d", &num1, &num2);

    multiplyUsingPointer(&num1, &num2, &result);
    printf("Multiplication using pointer: %d * %d = %d\n", num1, num2, result);

    // Input for array-based multiplication
    printf("\nEnter 3 numbers for array-based multiplication:\n");
    for(int i = 0; i < 3; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    multiplyUsingArray(arr, 3);

    return 0;
}