Experiment 27 (Lectures 53–54)

Aim: Create a program to add two distances in inch & feet using the concept of structures.

Concepts Used
1. **Structure Definition (`struct Distance`):** Combines `feet` (`int`) and `inch` (`float`) into a single measurement structure.
2. **Structure Variables (`d1`, `d2`, `sum`):** Stores two input distances and their combined total.
3. **Unit Conversion Logic (`12 inches = 1 foot`):** Uses a `while` loop (`sum.inch >= 12.0`) to carry extra inches over into feet (`sum.feet++` and `sum.inch -= 12.0`).

Logic Summary
This program defines a `Distance` structure with `feet` and `inch` members, reads two distances from the user, adds their respective feet and inches, converts every 12 inches into 1 foot, and prints the total distance.
