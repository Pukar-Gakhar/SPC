Experiment 25 (Lectures 49–50)

Aim: Use array concept to find transpose of a matrix.

Concepts Used
1. **Two-Dimensional (2D) Arrays (`int mat[10][10]`, `trans[10][10]`):** Stores the original matrix and its transposed version in row-column grid format.
2. **Nested `for` Loops:** Iterates across rows (`i`) and columns (`j`) to read and process matrix elements.
3. **Index Swapping (`trans[j][i] = mat[i][j]`):** Interchanges rows and columns so an $r \times c$ matrix becomes a c times r transposed matrix.

Logic Summary
This program reads the dimensions and elements of a matrix into a 2D array, swaps row and column indices to store the transpose in a second 2D array, and prints the transposed matrix.
