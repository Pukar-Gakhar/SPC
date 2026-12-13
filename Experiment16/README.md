Experiment 16 (Lectures 31–32)

Aim: Write a program to print the following patterns:
(a) Left-aligned right-angled star triangle (6 rows)
(b) Right-aligned right-angled star triangle (6 rows)

Concepts Used
1. **Nested `for` Loops:** Uses an outer loop (`i`) for rows and inner loops (`j` and `space`) for spaces and stars.
2. **Left-Aligned Pattern Logic:** Prints `i` stars on row `i` (`j <= i`) followed by a newline.
3. **Right-Aligned Pattern Logic:** Prints `6 - i` leading spaces before printing `i` stars on each row so the triangle aligns to the right.

Logic Summary
This program uses nested `for` loops across 6 rows to print pattern **(a)** by printing `i` stars per row, and pattern **(b)** by printing leading spaces followed by `i` stars per row.
