Experiment 29 (Lectures 57–58)

Aim: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.

Concepts Used
1. **Array of Structure (`struct Employee emp[5]`):** Creates an array of 5 structure variables to hold records for 5 separate employees.
2. **Array Within Structure (`char name[50]`, `float salary[3]`):** Embeds arrays inside the `Employee` structure to store each employee's name and 3 months of salary figures.
3. **Nested `for` Loops & Dot Operator (`.`):** Iterates over all 5 employees (`i`) and their 3 monthly salaries (`j`) to input and display all records.

Logic Summary
This program defines an `Employee` structure containing arrays (`name[50]` and `salary[3]`), declares an array of 5 `Employee` structures (`emp[5]`), reads the details and 3 monthly salaries for all five employees, and displays their complete records.
