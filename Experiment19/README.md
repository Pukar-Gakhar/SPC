Experiment 19 (Lectures 37–38)

Aim: Write a program to display prime numbers between intervals using a function.

Concepts Used
1. **User-Defined Function (`void displayPrimes(int start, int end)`):** Takes the lower and upper interval bounds as arguments and displays all prime numbers in that range.
2. **Function Prototype & Call:** Declares `displayPrimes` above `main()` and invokes it after reading user inputs.
3. **Primality Check Loop:** Uses nested loops and the modulus (`%`) operator to verify whether each number has any divisor other than `1` and itself.

Logic Summary
This program reads the starting and ending interval numbers in `main()` and passes them to the `displayPrimes()` function, which checks every number in the interval and prints the prime numbers.
