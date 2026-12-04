// Practical 11: Demonstrate basic data types in C (int, float, char, string, bool)

#include <stdio.h>
#include <stdbool.h>

int main() {
    int num = 1000;
    float decimalnum = 199.99998;
    char character = 'B';
    char name[] = "Hello, I love programming";
    bool result = false;

    printf("Number: %d\n", num);
    printf("Decimal number: %f\n", decimalnum);
    printf("Single character: %c\n", character);
    printf("Full length string: %s\n", name);
    printf("Boolean result: %d\n", result);

    return 0;
}
