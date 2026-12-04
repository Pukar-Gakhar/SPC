// Practical 41: Initialize and access an element from a 2D array

#include <stdio.h>

int main() {
    int students[2][3] = {
        {20, 30, 50}, // Row 0
        {11, 17, 8}   // Row 1
    };

    printf("Element at row 0, column 1: %d\n", students[0][1]);
    return 0;
}
