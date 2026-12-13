Experiment 13 (Lectures 25–26)

Aim: Create a program to count the digits in a number and then print the reverse of the number also.

Concepts Used
1. **`while` Loop:** Repeats digit extraction until the number becomes `0`.
2. **Digit Extraction (`% 10` and `/ 10`):** Extracts the rightmost digit using modulus `10` and removes it using integer division by `10`.
3. **Digit Counter (`count++`):** Increments a counter variable by `1` on every loop step to count total digits.
4. **Number Reversal (`rev = rev * 10 + rem`):** Shifts existing reversed digits left by multiplying by `10` and appends the extracted digit.

Logic Summary
This program reads an integer from the user, uses a `while` loop to count each digit while building the reversed number step by step, and prints both the total digit count and the reversed number.
