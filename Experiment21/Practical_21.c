#include <stdio.h>

int main() {
    int r, c, i, j;
    int A[10][10], B[10][10], sum[10][10], transpose[10][10];

    printf("Enter number of rows and columns (max 10): ");
    scanf("%d %d", &r, &c);

    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            sum[i][j] = A[i][j] + B[i][j];
            transpose[j][i] = A[i][j];
        }
    }

    printf("\nSum of Matrix A and B:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of Matrix A:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
