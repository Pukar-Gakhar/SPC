// Practical 29: Check adult eligibility using the ternary operator (? :)

#include <stdio.h>
int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    // Do not place a semicolon after the first printf inside a ternary expression
    age >= 18 ? printf("Adult\n") : printf("Not an adult\n");

    return 0;
}
