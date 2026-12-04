// Practical 43: Calculate the main diagonal sum of a 3x3 matrix

#include <stdio.h>
int main() {
    int sum = 0;
    int i;
    int array[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    for (i = 0; i < 3; i++) {
        sum += array[i][i];
    }

    printf("Diagonal sum = %d\n", sum);
    return 0;
}
