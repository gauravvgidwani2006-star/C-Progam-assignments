#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    // 1. Right-angled triangle (filled)
    printf("\nRight-angled triangle (filled):\n");
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // 2. Equilateral triangle (filled)
    printf("\nEquilateral triangle (filled):\n");
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for(j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    // 3. Right-angled triangle (edges only)
    printf("\nRight-angled triangle (edges only):\n");
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= i; j++) {
            if(j == 1 || j == i || i == rows)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    // 4. Equilateral triangle (edges only)
    printf("\nEquilateral triangle (edges only):\n");
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for(j = 1; j <= 2 * i - 1; j++) {
            if(j == 1 || j == 2 * i - 1 || i == rows)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}