// Practical 15: Perform basic arithmetic operations (+, -, /, *, %) on two numbers

#include <stdio.h>
int main() {
    int x, y;

    printf("Enter the value of x: ");
    scanf("%d", &x);

    printf("Enter the value of y: ");
    scanf("%d", &y);

    printf("Sum: %d\n", x + y);
    printf("Subtraction: %d\n", x - y);
    printf("Division: %d\n", x / y);
    printf("Multiplication: %d\n", x * y);
    printf("Modulus: %d\n", x % y);

    return 0;
}
