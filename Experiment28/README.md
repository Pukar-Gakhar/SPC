Experiment 28 (Lectures 55–56)

Aim: Create a program to add two complex numbers using the concept of structures in C.

Concepts Used
1. **Structure Definition (`struct Complex`):** Groups the `real` and `imag` (imaginary) floating-point parts of a complex number into a single structure.
2. **Structure Variables (`c1`, `c2`, `sum`):** Stores the two input complex numbers and their resultant sum.
3. **Component-Wise Addition (`sum.real = c1.real + c2.real`, `sum.imag = c1.imag + c2.imag`):** Adds real parts together and imaginary parts together separately using the dot (`.`) operator.

Logic Summary
This program defines a `Complex` structure with `real` and `imag` members, reads two complex numbers from the user, adds their real and imaginary parts separately, and displays the sum in `a + bi` format.
