// Practical 42: Read and display a 2x3 matrix using nested for loops

#include <stdio.h>
int main() {
    int data[2][3];
    int r, c;

    printf("Enter 6 elements for a 2x3 matrix:\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 3; c++) {
            scanf("%d", &data[r][c]);
        }
    }

    printf("Matrix elements are:\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 3; c++) {
            printf("%d ", data[r][c]);
        }
        printf("\n");
    }

    return 0;
}
