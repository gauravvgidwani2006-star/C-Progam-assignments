#include <stdio.h>

int main() {
    float num1, num2;
    float sum, difference, product, quotient;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    // Perform operations
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    // Check for division by zero
    if (num2 != 0) {
        quotient = num1 / num2;
    } else {
        printf("Division by zero is not allowed.\n");
    }

    // Display results
    printf("\nResults:\n");
    printf("Addition: %.2f + %.2f = %.2f\n", num1, num2, sum);
    printf("Subtraction: %.2f - %.2f = %.2f\n", num1, num2, difference);
    printf("Multiplication: %.2f * %.2f = %.2f\n", num1, num2, product);

    if (num2 != 0) {
        printf("Division: %.2f / %.2f = %.2f\n", num1, num2, quotient);
    }

    return 0;
}