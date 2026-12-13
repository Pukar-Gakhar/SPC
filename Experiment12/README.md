Experiment 12 (Lectures 23–24)

Aim: Create a program to check whether a number is Armstrong or not using a `for` loop.

Concepts Used
1. **`for` Loop:** Iterates through each digit of the number by updating `temp = temp / 10` on each step.
2. **Digit Extraction (`% 10` and `/ 10`):** Extracts the last digit using modulus `10` and removes it using integer division by `10`.
3. **Armstrong Number Logic:** Sums the cubes of each digit and checks if the total equals the original number.
4. **Conditional Branching (`if-else`):** Prints whether the entered number is an Armstrong number or not.

Logic Summary
This program reads a 3-digit integer from the user, uses a `for` loop to extract each digit and add its cube to `sum`, and compares `sum` with the original number.
