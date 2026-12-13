Experiment 24 (Lectures 47–48)

Aim: Create a program to multiply two matrices using multi-dimensional arrays.

Concepts Used
1. **Multi-Dimensional Arrays (`int A[10][10]`, `B[10][10]`, `mul[10][10]`):** Stores rows and columns of two matrices and their product matrix.
2. **Dimension Compatibility Check (`c1 != r2`):** Ensures the number of columns in the first matrix equals the number of rows in the second matrix before multiplying.
3. **Triple-Nested `for` Loops (`i`, `j`, `k`):** Computes the dot product of row `i` from Matrix A and column `j` from Matrix B (`mul[i][j] += A[i][k] * B[k][j]`).

Logic Summary
This program reads dimensions and elements for two matrices, checks that `c1 == r2`, multiplies them using three nested `for` loops, and prints the resulting product matrix.
