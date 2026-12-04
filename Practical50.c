// Practical 50: Read and display a variable-sized 2D array (matrix)

#include <stdio.h>
int main() {
    int r, c;

    printf("Enter no. of rows and columns: ");
    scanf("%d %d", &r, &c);

    int array[r][c];
    int i, j;

    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &array[i][j]);
        }
    }

    printf("Entered matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }

    return 0;
}
