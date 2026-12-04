// Practical 38: Create and call a user-defined void function to add two numbers

#include <stdio.h>
void sum() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Sum = %d\n", x + y);
}

int main() {
    sum();
    return 0;
}
