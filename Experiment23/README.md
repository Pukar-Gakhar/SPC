Experiment 23 (Lectures 45–46)

Aim: Practice while an array of integers is given, find all duplicates in the array.

Concepts Used
1. **One-Dimensional (1D) Array (`int arr[50]`):** Stores a list of $n$ integers entered by the user.
2. **Nested `for` Loops (`i` and `j`):** Compares each element `arr[i]` against all subsequent elements `arr[j]` (`j = i + 1` to `n - 1`) to detect matching pairs.
3. **Duplicate Printing & `break`:** Prints the repeated element once a match is found and exits the inner loop to avoid printing the same pair multiple times.

Logic Summary
This program reads $n$ integers into a 1D array, uses nested `for` loops to compare each element with the remaining elements after it, and prints every duplicate value found in the array.
