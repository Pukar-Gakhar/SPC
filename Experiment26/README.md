Experiment 26 (Lectures 51–52)

Aim: Implement a structure for student details. Store multiple students in an array and display their information.

Concepts Used
1. **Structure Definition (`struct Student`):** Groups different data types (`int`, `char[]`, `float`) together under one custom record type.
2. **Array of Structures (`struct Student s[50]`):** Stores records for multiple students in a single indexed array.
3. **Dot Operator (`.`):** Accesses individual structure members (`s[i].roll`, `s[i].name`, `s[i].marks`) to read and display data.

Logic Summary
This program defines a `Student` structure with roll number, name, and marks, uses a `for` loop to read details for $n$ students into an array of structures, and prints all stored student records.
