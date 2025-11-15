#include <stdio.h>

#define SIZE 10

void inputMatrix(int mat[SIZE][SIZE], int rows, int cols, char name) {
    printf("Enter elements of Matrix %c (%dx%d):\n", name, rows, cols);
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            scanf("%d", &mat[i][j]);
}

void printMatrix(int mat[SIZE][SIZE], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++)
            printf("%d\t", mat[i][j]);
        printf("\n");
    }
}

void addMatrices(int A[SIZE][SIZE], int B[SIZE][SIZE], int rows, int cols) {
    int result[SIZE][SIZE];
    printf("\nAddition of matrices:\n");
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            result[i][j] = A[i][j] + B[i][j];
    printMatrix(result, rows, cols);
}

void subtractMatrices(int A[SIZE][SIZE], int B[SIZE][SIZE], int rows, int cols) {
    int result[SIZE][SIZE];
    printf("\nSubtraction of matrices:\n");
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            result[i][j] = A[i][j] - B[i][j];
    printMatrix(result, rows, cols);
}

void multiplyMatrices(int A[SIZE][SIZE], int B[SIZE][SIZE], int r1, int c1, int c2) {
    int result[SIZE][SIZE] = {0};
    printf("\nMultiplication of matrices:\n");
    for(int i = 0; i < r1; i++)
        for(int j = 0; j < c2; j++)
            for(int k = 0; k < c1; k++)
                result[i][j] += A[i][k] * B[k][j];
    printMatrix(result, r1, c2);
}

void transposeMatrix(int mat[SIZE][SIZE], int rows, int cols) {
    int transposed[SIZE][SIZE];
    printf("\nTranspose of matrix:\n");
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            transposed[j][i] = mat[i][j];
    printMatrix(transposed, cols, rows);
}

int main() {
    int A[SIZE][SIZE], B[SIZE][SIZE];
    int r1, c1, r2, c2;

    // Input dimensions
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d%d", &r1, &c1);
    printf("Enter rows and columns for Matrix B: ");
    scanf("%d%d", &r2, &c2);

    // Input matrices
    inputMatrix(A, r1, c1, 'A');
    inputMatrix(B, r2, c2, 'B');

    // Addition and Subtraction (only if dimensions match)
    if(r1 == r2 && c1 == c2) {
        addMatrices(A, B, r1, c1);
        subtractMatrices(A, B, r1, c1);
    } else {
        printf("\nAddition/Subtraction not possible: dimension mismatch.\n");
    }

    // Multiplication (only if c1 == r2)
    if(c1 == r2) {
        multiplyMatrices(A, B, r1, c1, c2);
    } else {
        printf("\nMultiplication not possible: incompatible dimensions.\n");
    }

    // Transpose of both matrices
    transposeMatrix(A, r1, c1);
    transposeMatrix(B, r2, c2);

    return 0;
}